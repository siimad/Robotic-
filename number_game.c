#include <stdio.h>

int main() {
    int i, j, ans, number = 0;
    int card_values[5] = {1, 2, 4, 8, 16};

    printf("Think of a number between 1 and 31.\n");
    printf("I will show you five cards. Answer '1' if your number appears on the card, '0' otherwise.\n\n");

    for (i = 0; i < 5; i++) {
        printf("Card %d (numbers with bit value %d):\n", i+1, card_values[i]);
        // Print numbers that have this bit set
        for (j = 1; j <= 31; j++) {
            if (j & card_values[i]) {
                printf("%3d ", j);
            }
        }
        printf("\nDoes your number appear on this card? (1 = Yes, 0 = No): ");
        scanf("%d", &ans);

        if (ans == 1) {
            number += card_values[i];
        }
        printf("\n");
    }

    printf("Your number is: %d\n", number);
    return 0;
}