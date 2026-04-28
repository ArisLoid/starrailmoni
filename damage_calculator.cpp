#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double speed, critRate, critDamage, hiddenScore;
    const double baseDamage = 100.0;
    
    cout << "========== 游戏伤害计算器 ==========\n";
    cout << "请输入速度: ";
    cin >> speed;
    
    cout << "请输入暴击率 (小数形式，如0.5表示50%): ";
    cin >> critRate;
    
    cout << "请输入暴击伤害 (小数形式，如2.0表示200%): ";
    cin >> critDamage;
    
    cout << "请输入隐藏分 (0-300): ";
    cin >> hiddenScore;
    
    double speedBonus = 1.0;
    if (speed > 160 && speed < 260) {
        speedBonus = 1.0 + (speed - 160) * 0.02;
    }
    
    double critRateFromHidden = hiddenScore * 0.004;
    double critDamageFromHidden = 0.0;
    
    double totalCritRate = critRate + critRateFromHidden;
    
    if (totalCritRate > 1.0) {
        double overflowCritRate = totalCritRate - 1.0;
        critDamageFromHidden = overflowCritRate * 2.0;
        totalCritRate = 1.0;
    }
    
    double totalCritDamage = critDamage + critDamageFromHidden;
    
    double damageAfterSpeed = baseDamage * speedBonus;
    double finalDamage = damageAfterSpeed * (1 + totalCritRate * totalCritDamage);
    
    cout << "\n========== 计算结果 ==========\n";
    cout << fixed << setprecision(2);
    cout << "基础伤害: " << baseDamage << "\n";
    cout << "速度: " << speed << "\n";
    cout << "速度加成: " << (speedBonus - 1.0) * 100 << "%\n";
    cout << "速度加成后伤害: " << damageAfterSpeed << "\n\n";
    cout << "隐藏分: " << hiddenScore << "\n";
    cout << "隐藏分提供的暴击率: " << critRateFromHidden * 100 << "%\n";
    cout << "总暴击率: " << totalCritRate * 100 << "%\n";
    cout << "隐藏分提供的暴击伤害: " << critDamageFromHidden * 100 << "%\n";
    cout << "总暴击伤害: " << totalCritDamage * 100 << "%\n\n";
    cout << "最终伤害: " << finalDamage << "\n";
    cout << "================================\n";
    
    return 0;
}
