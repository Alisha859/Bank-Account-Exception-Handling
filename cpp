#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    // Constructor 
    BankAccount(const string& name, double initialBalance)
        : accountHolder(name), balance(initialBalance) {
        cout << "Constructor called for : " << accountHolder << endl;
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Balance in account is : " << balance << endl;

        if (initialBalance < 0) {
            throw "Error: Initial balance cannot be negative";
        }
    }

    // Destructor
    ~BankAccount() {
        cout << "Destructor called for : " << accountHolder << endl;
    }

    //  function to Withdraw with exception
    void withdraw(double amount) {
        if (amount > balance) {
            throw "Error: Withdrawal amount exceeds balance";
        }
        balance -= amount;
        cout << "Withdrawal successful" << endl;
        cout << "New balance is : " << balance << endl;
    }

    //  function to Display account info
    void display() const {
        cout << "Account Holder : " << accountHolder << endl;
        cout << "Balance in account is : " << balance << endl;
    }
};

int main() {
    cout << "Test 1: Constructor Exception" << endl;
    try {
        BankAccount* acc1 = new BankAccount("Alisha", -2000);
    }
    catch (const char* error) {
        cout << error << endl << endl;
    }

    cout << "Test 2: Withdraw Exception" << endl;
    BankAccount* acc2 = nullptr;
    try {
        acc2 = new BankAccount("Haider", 7500);
        acc2->withdraw(8000);
    }
    catch (const char* error) {
        cout << error << endl;
        if (acc2) {
            acc2->display();
            delete acc2;
        }
    }

    cout << "Test 3: Normal Operation" << endl;
    BankAccount* acc3 = nullptr;
    try {
        acc3 = new BankAccount("Dua", 3000);
        acc3->withdraw(1000);
        acc3->display();
    }
    catch (const char* error) {
        cout << error << endl;
    }

    if (acc3) {
        delete acc3;
    }

    return 0;
}
