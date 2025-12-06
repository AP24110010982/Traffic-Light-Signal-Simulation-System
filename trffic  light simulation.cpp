#include <stdio.h>

int main() {
    int vehicles[4];
    int cycles;

    printf("Enter vehicles in 4 lanes:\n");
    for (int i = 0; i < 4; i++)
        scanf("%d", &vehicles[i]);

    printf("Enter number of cycles: ");
    scanf("%d", &cycles);

    for (int c = 1; c <= cycles; c++) {
        int lane = (c - 1) % 4; // rotating lane

        if (vehicles[lane] >= 10)
            vehicles[lane] -= 10;
        else
            vehicles[lane] = 0;

        printf("Cycle %d ? Lane %d green ? Remaining: ", c, lane + 1);
        for (int i = 0; i < 4; i++)
            printf("%d ", vehicles[i]);
        printf("\n");
    }

    return 0;
}

