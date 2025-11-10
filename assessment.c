#include <stdio.h>

int main() {
    int choice, quantity;
    char more;
    float total = 0;

    printf("===== Welcome to Food Billing System =====\n");

    do {
        printf("\n---------- MENU ----------\n");
        printf("1. Burger     - Rs.50\n");
        printf("2. Pizza      - Rs.120\n");
        printf("3. Sandwich   - Rs.70\n");
        printf("4. French Fries - Rs.40\n");
        printf("5. Cold Drink - Rs.30\n");
        printf("--------------------------\n");

        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        switch(choice) {
            case 1: total += 50 * quantity;
                    printf("Added %d Burger(s)\n", quantity);
                    break;
            case 2: total += 120 * quantity;
                    printf("Added %d Pizza(s)\n", quantity);
                    break;
            case 3: total += 70 * quantity;
                    printf("Added %d Sandwich(es)\n", quantity);
                    break;
            case 4: total += 40 * quantity;
                    printf("Added %d French Fries\n", quantity);
                    break;
            case 5: total += 30 * quantity;
                    printf("Added %d Cold Drink(s)\n", quantity);
                    break;
            default: printf("Invalid choice!\n");
        }

        printf("\nDo you want to order more? (y/n): ");
        scanf(" %c", &more); 

    } while(more == 'y' || more == 'Y');

    printf("\n===== FINAL BILL =====\n");
    printf("Total Amount: Rs. %.2f\n", total);
    printf("======================\n");
    printf("Thank you! Visit again!\n");

    return 0;
}
