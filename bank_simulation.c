
#include <stdio.h>

struct BankAccount {
    char name[50];
    int account_number;
    float balance;
};

int main() {
    struct BankAccount account;
    int choice;
    float amount;

    // Account Creation
    printf("================================\n");
    printf("     WELCOME TO PYTHON BANK\n");
    printf("================================\n");

    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]", account.name);

    printf("Enter Account Number: ");
    scanf("%d", &account.account_number);

    account.balance = 0;

    // Banking Menu
    while (1) {
        printf("\n========== BANK MENU ==========\n");
        printf("1. Deposit Money\n");
        printf("2. Withdraw Money\n");
        printf("3. Check Balance\n");
        printf("4. Account Details\n");
        printf("5. Exit\n");

        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter deposit amount: Rs. ");
                scanf("%f", &amount);

                if (amount > 0) {
                    account.balance += amount;
                    printf("Amount deposited successfully!\n");
                } else {
                    printf("Invalid deposit amount!\n");
                }
                break;

            case 2:
                printf("Enter withdrawal amount: Rs. ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid withdrawal amount!\n");
                }
                else if (amount > account.balance) {
                    printf("Insufficient balance!\n");
                }
                else {
                    account.balance -= amount;
                    printf("Withdrawal successful!\n");
                }
                break;

            case 3:
                printf("Available Balance: Rs. %.2f\n",
                       account.balance);
                break;

            case 4:
                printf("\n----- Account Details -----\n");
                printf("Account Holder: %s\n", account.name);
                printf("Account Number: %d\n",
                       account.account_number);
                printf("Balance: Rs. %.2f\n",
                       account.balance);
                break;

            case 5:
                printf("\nThank you for using Python Bank!\n");
                printf("\nstay safe and use online banking free of cost\n")
                printf("Visit Again!\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
