
#include <stdio.h>

int main()
{
    int x, y;

    printf("Enter number of players and number of piles:\n");
    scanf("%d%d", &x, &y);

    if (x < 2 || y < 1)
    {
        printf("Invalid number of players or piles!\n");
        return 1;
    }

    int s[y];
    int c = 0;

    printf("Enter amount of stones in each pile:\n");

    for (int i = 0; i < y; i++)
    {
        scanf("%d", &s[i]);

        if (s[i] < 0)
        {
            printf("Invalid pile size!\n");
            return 1;
        }

        c += s[i];
    }

    if (c == 0)
    {
        printf("No stones available. Game cannot start!\n");
        return 1;
    }

    int player = 1;
    int winner = 0;

    while (c > 0)
    {
        int num, rem;

        printf("\n--------------------\n");
        printf("Current piles:\n");

        for (int i = 0; i < y; i++)
        {
            printf("Pile %d: %d stones\n", i + 1, s[i]);
        }

        printf("\nPlayer %d's turn\n", player);
        printf("Enter pile number and amount to remove:\n");
        scanf("%d%d", &num, &rem);

        // Validate move
        if (num < 1 || num > y)
        {
            printf("Invalid pile number! Try again.\n");
            continue;
        }

        if (rem <= 0 || rem > s[num - 1])
        {
            printf("Invalid number of stones! Try again.\n");
            continue;
        }

        // Remove stones
        s[num - 1] -= rem;
        c -= rem;

        // Check winner
        if (c == 0)
        {
            winner = player;
            break;
        }
        player++;

        if (player > x)
        {
            player = 1;
        }
    }

    printf("\n====================\n");
    printf("Player %d wins!\n", winner);
    printf("====================\n");

    return 0;
}
