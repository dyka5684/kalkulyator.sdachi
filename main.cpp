#include <iostream>
using namespace std;

// Calculates the change.
long long change(long long price, long long paid) {
    if (paid < price) {
        return -1;
    }

    return paid - price;
}

// Calculates the number of coins for each denomination.
void coins(long long amount) {
    const int denominations[] = {
        1000, 500, 200, 100, 50, 10, 5, 1
    };

    for (int coin : denominations) {
        long long count = amount / coin;

        if (count > 0) {
            if (coin >= 100) {
                cout << coin / 100 << " ruble(s): ";
            } else {
                cout << coin << " kopeck(s): ";
            }

            cout << count << endl;
            amount %= coin;
        }
    }
}

int main() {
    long long price, paid;

    cout << "Enter price in kopecks: ";
    if (!(cin >> price)) {
        cout << "Invalid input!" << endl;
        return 1;
    }

    cout << "Enter payment in kopecks: ";
    if (!(cin >> paid)) {
        cout << "Invalid input!" << endl;
        return 1;
    }

    if (price < 0 || paid < 0) {
        cout << "Price and payment cannot be negative!" << endl;
        return 1;
    }

    long long amount = change(price, paid);

    if (amount == -1) {
        cout << "Not enough money!" << endl;
        cout << "Missing: " << price - paid << " kopecks." << endl;
    } else {
        cout << "Change: " << amount << " kopecks." << endl;

        if (amount == 0) {
            cout << "No change required." << endl;
        } else {
            cout << "Coins:" << endl;
            coins(amount);
        }
    }

    return 0;
}
