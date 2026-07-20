#include <stdio.h>
#include <stdlib.h>

void clear() {
    system("cls"); // use "clear" for Linux/Mac
}

void pause() {
    printf("\nPress Enter to continue...");
    getchar(); getchar();
}

void header() {
    printf("\n====================================\n");
    printf("           EWIT BANK\n");
    printf("     Secure Banking System\n");
    printf("====================================\n");
}

int main() {

    int userType, choice, pin, enteredPin;
    float balance, amount;
    int account_status = 0;
    float maxDeposit, maxWithdraw;

    char history[20][50];
    int hIndex = 0;

    // HOME PAGE
    clear();
    header();
    printf("\n        [1] Enter Bank\n");
    printf("        [2] Exit\n");

    printf("\nSelect option: ");
    scanf("%d", &choice);

    if(choice == 2) exit(0);

    // ACCOUNT TYPE PAGE
    clear();
    header();
    printf("\nSelect Account Type:\n");
    printf("[1] Minor Account\n");
    printf("[2] Major Account\n");

    printf("\nEnter choice: ");
    scanf("%d", &userType);

    // PIN SETUP
    clear();
    header();
    printf("\nSet 4-digit PIN: ");
    scanf("%d", &pin);

    if(pin < 1000 || pin > 9999) {
        printf("Invalid PIN!\n");
        return 0;
    }

    // ACCOUNT SETUP
    if(userType == 1) {
        balance = 5000;
        maxDeposit = 25000;
        maxWithdraw = 2000;
    } else {
        balance = 1000000;
        maxDeposit = 50000;
        maxWithdraw = 100000;
    }

    // LOGIN PAGE
    clear();
    header();
    printf("\nEnter PIN to Login: ");
    scanf("%d", &enteredPin);

    if(enteredPin != pin) {
        printf("Wrong PIN!\n");
        return 0;
    }

    // MAIN MENU LOOP
    while(1) {
        clear();
        header();

        printf("\n=========== DASHBOARD ===========\n");
        printf("[1] Deposit\n");
        printf("[2] Withdraw\n");
        printf("[3] Check Balance\n");
        printf("[4] Transaction History\n");
        printf("[5] Exit\n");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                clear();
                header();

                if(account_status) {
                    printf("Account Frozen!\n");
                    pause();
                    break;
                }

                printf("\n--- Deposit Page ---\n");
                printf("Enter amount: ");
                scanf("%f", &amount);

                if(userType == 1 && amount > maxDeposit) {
                    printf("Fraud Detected! Account Frozen.\n");
                    account_status = 1;
                }
                else if(userType == 2 && amount > maxDeposit) {
                    printf("Limit exceeded.\n");
                }
                else {
                    balance += amount;
                    printf("Deposit Successful!\n");
                    sprintf(history[hIndex++], "Deposited: %.2f", amount);
                }

                pause();
                break;

            case 2:
                clear();
                header();

                if(account_status) {
                    printf("Account Frozen!\n");
                    pause();
                    break;
                }

                printf("\n--- Withdraw Page ---\n");
                printf("Enter amount: ");
                scanf("%f", &amount);

                if(userType == 1 && amount > maxWithdraw) {
                    printf("Fraud Detected! Account Frozen.\n");
                    account_status = 1;
                }
                else if(userType == 2 && amount > maxWithdraw) {
                    printf("Limit exceeded.\n");
                }
                else if(amount > balance) {
                    printf("Insufficient Balance.\n");
                }
                else {
                    balance -= amount;
                    printf("Withdraw Successful!\n");
                    sprintf(history[hIndex++], "Withdrawn: %.2f", amount);
                }

                pause();
                break;

            case 3:
                clear();
                header();
                printf("\n--- Balance Page ---\n");
                printf("Current Balance: %.2f\n", balance);
                pause();
                break;

            case 4:
                clear();
                header();
                printf("\n--- Transaction History ---\n");

                if(hIndex == 0) {
                    printf("No transactions yet.\n");
                } else {
                    for(int i = 0; i < hIndex; i++) {
                        printf("%d. %s\n", i+1, history[i]);
                    }
                }

                pause();
                break;

            case 5:
                clear();
                header();
                printf("\nThank you for using EWIT Bank!\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
                pause();
        }
    }

    return 0;
}
