#include <iostream>
#include <string>

using namespace std;

// Student Roll Number: 202510947
const int DEFAULT_PIN = 12345;
int balance = 0;
string transactionHistory[100];
int transCount = 0;

bool authenticate();
void showMenu();
void checkBalance();
void depositMoney();
void withdrawMoney();
void viewTransactionHistory();

int main() {
    if (!authenticate()) {
        cout << "\033[31m\nATM BLOCKED. Exiting program...\033[0m" << endl;
        return 0;
    }

    int choice;
    do {
        showMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                checkBalance();
                break;
            case 2:
                depositMoney();
                break;
            case 3:
                withdrawMoney();
                break;
            case 4:
                viewTransactionHistory();
                break;
            case 5:
                cout << "\033[33m\nThank You For Using BK ATM\033[0m" << endl;
                break;
            default:
                cout << "\033[31m\nInvalid Choice. Try again.\033[0m" << endl;
        }
    } while (choice != 5);

    return 0;
}

bool authenticate() {
    int pin;
    int maxAttempts = 3;

    cout << "\033[36m\t\t==============================\033[0m" << endl;
    cout << "\033[36m\t\t        BK ATM SYSTEM         \033[0m" << endl;
    cout << "\033[36m\t\t      ROLL NO: 202510947      \033[0m" << endl;
    cout << "\033[36m\t\t==============================\033[0m\n" << endl;

    do {
        cout << "\tEnter your PIN: ";
        cin >> pin;
        maxAttempts--;

        if (pin == DEFAULT_PIN) {
            cout << "\033[32m\n\tLogin Successful\033[0m" << endl;
            cout << "\033[35m\tWelcome to BK ATM\033[0m\n" << endl;
            return true;
        } else {
            cout << "\033[31m\n\tWrong PIN\033[0m" << endl;
            if (maxAttempts > 0) {
                cout << "\033[33m\tRemaining Attempts : " << maxAttempts << "\033[0m\n" << endl;
            }
        }
    } while (maxAttempts > 0);

    return false;
}

void showMenu() {
    cout << "\n\033[34m=========== MAIN MENU ===========\033[0m" << endl;
    cout << "  [1] Check Balance" << endl;
    cout << "  [2] Deposit Money" << endl;
    cout << "  [3] Withdraw Money" << endl;
    cout << "  [4] Transaction History" << endl;
    cout << "  [5] Exit" << endl;
    cout << "\033[34m=================================\033[0m" << endl;
}

void checkBalance() {
    cout << "\033[32m\nCurrent Balance: " << balance << " FRW\033[0m" << endl;
}

void depositMoney() {
    int amount;
    cout << "\nEnter amount to deposit: ";
    cin >> amount;

    if (amount > 0) {
        balance += amount;
        cout << "\033[32m\nDeposit Successful\033[0m" << endl;
        cout << "New Balance: " << balance << " FRW" << endl;

        transactionHistory[transCount] = "Deposited: " + to_string(amount) + " FRW";
        transCount++;
    } else {
        cout << "\033[31m\nInvalid amount.\033[0m" << endl;
    }
}

void withdrawMoney() {
    int amount;
    cout << "\nEnter amount to withdraw: ";
    cin >> amount;

    if (amount > balance) {
        cout << "\033[31m\nInsufficient Funds\033[0m" << endl;
    } else if (amount <= 0) {
        cout << "\033[31m\nInvalid amount.\033[0m" << endl;
    } else {
        balance -= amount;
        cout << "\033[32m\nWithdrawal Successful\033[0m" << endl;
        cout << "Withdrawn Amount: " << amount << " FRW" << endl;
        cout << "Remaining Balance: " << balance << " FRW" << endl;

        transactionHistory[transCount] = "Withdrawn : " + to_string(amount) + " FRW";
        transCount++;
    }
}

void viewTransactionHistory() {
    cout << "\n\033[36m====== TRANSACTION HISTORY ======\033[0m" << endl;
    if (transCount == 0) {
        cout << "\033[31mNo Transactions Found\033[0m" << endl;
    } else {
        for (int i = 0; i < transCount; i++) {
            cout << i + 1 << " " << transactionHistory[i] << endl;
        }
    }
}
