#include <iostream>

int main() {

    int option;
    float total = 100, deposit, withdraw;

    std::cout << "Welcome to the ATM system\n";

    do {
        std::cout << "\nChoose an option:\n";
        std::cout << "1. Deposit money\n";
        std::cout << "2. Withdraw money\n";
        std::cout << "3. Exit\n";
        std::cin >> option;

        switch (option) {
        case 1:
            std::cout << "Enter the amount to deposit: ";
            std::cin >> deposit;
            total += deposit;
            std::cout << "Your current balance is: $" << total << "\n";
            break;

        case 2:
            std::cout << "Enter the amount to withdraw: ";
            std::cin >> withdraw;

            if (withdraw > total) {
                std::cout << "Insufficient funds. Your balance is: $" << total << "\n";
            } else {
                total -= withdraw;
                std::cout << "Withdrawal successful. Remaining balance: $" << total << "\n";
            }
            break;

        case 3:
            std::cout << "Thank you for using the ATM. Goodbye!\n";
            break;

        default:
            std::cout << "Invalid option. Please try again.\n";
        }

    } while (option != 3);

    std::cout << "Program Developed by Luis Fernando Agamez" "\n";


    return 0;
}