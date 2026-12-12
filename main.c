
#include <stdio.h>

int main()
{
    int choice;
    int amount;
    printf("\nWelcome to Feature Branch");
    printf("===== VENDING MACHINE =====\n");
    printf("1. Tea       - Rs.10\n");
    printf("2. Coffee    - Rs.20\n");
    printf("3. Juice     - Rs.30\n");
    printf("4. Water     - Rs.15\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter your amount: ");
    scanf("%d", &amount);
    
    switch(choice)
    {
        case 1:
            if(amount >= 10)
                printf("Tea dispensed! Change: Rs.%d", amount - 10);
            else
                printf("Insufficient amount!");
            break;

        case 2:
            if(amount >= 20)
                printf("Coffee dispensed! Change: Rs.%d", amount - 20);
            else
                printf("Insufficient amount!");
            break;

        case 3:
            if(amount >= 30)
                printf("Juice dispensed! Change: Rs.%d", amount - 30);
            else
                printf("Insufficient amount!");
            break;

        case 4:
            if(amount >= 15)
                printf("Water dispensed! Change: Rs.%d", amount - 15);
            else
                printf("Insufficient amount!");
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
