#include <stdio.h>

struct Account
{
    char name[50];
    float balance;
};

int main()
{
    struct Account acc[50];
    int count = 0;
    int choice, sno, i;
    float amount, total;

    do
    {
        printf("\n===== BANK ACCOUNT MANAGER =====\n");
        printf("1. Open Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. View All Accounts\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            // 1. OPEN ACCOUNT
            case 1:

                if(count >= 50)
                {
                    printf("Account storage is full!\n");
                    break;
                }

                printf("Enter account holder name: ");
                scanf(" %49[^\n]", acc[count].name);

                printf("Enter initial deposit: ");
                scanf("%f", &acc[count].balance);

                if(acc[count].balance < 0)
                {
                    printf("Invalid deposit amount!\n");
                    break;
                }

                printf("Account opened successfully!\n");
                printf("Account S.No: %d\n", count + 1);

                count++;
                break;


            // 2. DEPOSIT MONEY
            case 2:

                printf("Enter account S.No: ");
                scanf("%d", &sno);

                if(sno >= 1 && sno <= count)
                {
                    printf("Enter deposit amount: ");
                    scanf("%f", &amount);

                    if(amount > 0)
                    {
                        acc[sno - 1].balance += amount;

                        printf("Deposit successful!\n");
                        printf("Updated Balance: %.2f\n",
                               acc[sno - 1].balance);
                    }
                    else
                    {
                        printf("Invalid amount!\n");
                    }
                }
                else
                {
                    printf("Account not found!\n");
                }
                break;


            // 3. WITHDRAW MONEY
            case 3:

                printf("Enter account S.No: ");
                scanf("%d", &sno);

                if(sno >= 1 && sno <= count)
                {
                    printf("Enter withdrawal amount: ");
                    scanf("%f", &amount);

                    if(amount <= 0)
                    {
                        printf("Invalid amount!\n");
                    }
                    else if(amount > acc[sno - 1].balance)
                    {
                        printf("Insufficient balance!\n");
                    }
                    else
                    {
                        acc[sno - 1].balance -= amount;

                        printf("Withdrawal successful!\n");
                        printf("Remaining Balance: %.2f\n",
                               acc[sno - 1].balance);
                    }
                }
                else
                {
                    printf("Account not found!\n");
                }
                break;


            // 4. VIEW ALL ACCOUNTS
            case 4:

                total = 0;

                if(count == 0)
                {
                    printf("No accounts available!\n");
                }
                else
                {
                    printf("\nS.No\tName\t\tBalance\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("%d\t%-15s\t%.2f\n",
                               i + 1,
                               acc[i].name,
                               acc[i].balance);

                        total += acc[i].balance;
                    }

                    printf("\nTotal Bank Balance: %.2f\n", total);
                }
                break;


            // 5. EXIT
            case 5:

                printf("Thank you for using Bank Account Manager!\n");
                break;


            default:

                printf("Invalid choice!\n");
        }

    } while(choice != 5);

    return 0;
}
