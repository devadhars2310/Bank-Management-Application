#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    int accountNumber;
    float balance;

public:
    void createAccount() {
        cout << "Enter Customer Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cout << "Enter Initial Deposit: ";
        cin >> balance;

        saveToFile();
        cout << "\nAccount Created Successfully!\n";
    }

    void deposit() {
        float amount;
        cout << "Enter Amount to Deposit: ";
        cin >> amount;

        balance += amount;
        saveToFile();

        cout << "Deposit Successful!\n";
    }

    void withdraw() {
        float amount;
        cout << "Enter Amount to Withdraw: ";
        cin >> amount;

        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            saveToFile();
            cout << "Withdrawal Successful!\n";
        }
    }

    void checkBalance() {
        cout << "\nCurrent Balance: ?" << balance << endl;
    }

    void saveToFile() {
        ofstream file("account.txt");
        file << name << endl;
        file << accountNumber << endl;
        file << balance << endl;
        file.close();
    }

    void loadFromFile() {
        ifstream file("account.txt");

        if (file) {
            getline(file, name);
            file >> accountNumber;
            file >> balance;
            file.close();
        }
    }
};

int main() {
    BankAccount account;
    account.loadFromFile();

    int choice;

    do {
        cout << "\n===== BANK MANAGEMENT SYSTEM =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                account.createAccount();
                break;
            case 2:
                account.deposit();
                break;
            case 3:
                account.withdraw();
                break;
            case 4:
                account.checkBalance();
                break;
            case 5:
                cout << "Thank You!\n";
                break;
            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}+
