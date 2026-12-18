#include <iostream>
using namespace std;

int main()
{
    // 定义变量
    int income = 0;   // 收入
    int expense = 0;  // 支出
    int balance = 0;  // 余额

    // 显示欢迎界面
    cout << "================================" << endl;
    cout << "        MoneyBook v0.2          " << endl;
    cout << "================================" << endl;
    cout << "欢迎使用个人记账本！" << endl;

    // 输入收入和支出
    cout << "请输入收入：";
    cin >> income;

    cout << "请输入支出：";
    cin >> expense;

    // 计算余额
    balance = income - expense;

    // 显示统计结果
    cout << "================================" << endl;
    cout << "累计收入：" << income << " 元" << endl;
    cout << "累计支出：" << expense << " 元" << endl;
    cout << "当前余额：" << balance << " 元" << endl;
    cout << "================================" << endl;

    return 0;
}