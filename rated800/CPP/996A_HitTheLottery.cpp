// Programmer  - Chimango Mughogho
// CodeForces' Problem - Hit the Lottery (rated 800)
// 06 Dec, 2026

#include <iostream>
using namespace std;

int main() {
    int amountToWithdrawal;
    cin >> amountToWithdrawal;
    int denominations[5] = {1, 5, 10, 20, 100};
    int count = 0;

    for (int i = 4; i >= 0; i--) {
        count += amountToWithdrawal / denominations[i];
        amountToWithdrawal %= denominations[i];
    }

    cout << count << endl;
    return 0;
}