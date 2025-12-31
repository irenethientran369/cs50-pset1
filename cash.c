#include <stdio.h>
#include <math.h>

int main(void)
{
    float dollars;
    int cents;

    // input cost
    do
    {
        printf("Change owed: ");
        scanf("%f", &dollars);
    } while (dollars < 0);

    // transfer cents & 99,5 -> 100
    cents = round(dollars * 100);

    int coins = 0;

    // cost 25, 10, 5, 1
    coins += cents / 25;
    cents %= 25;

    coins += cents / 10;
    cents %= 10;

    coins += cents / 5;
    cents %= 5;

    coins += cents / 1;
    cents %= 1;

    printf("%d\n", coins);
}
