#include <stdio.h>

int main(void) {
    int number;
    int upStart;
    int upEnd;
    int downStart;
    int downEnd;

    printf("Enter the starting and ending numbers for counting up: ");
    if (scanf("%d %d", &upStart, &upEnd) != 2) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (upStart > upEnd) {
        fprintf(stderr, "For counting up, the starting number must be less than or equal to the ending number.\n");
        return 1;
    }

    printf("Enter the starting and ending numbers for counting down: ");
    if (scanf("%d %d", &downStart, &downEnd) != 2) {
        fprintf(stderr, "Invalid input.\n");
        return 1;
    }
    if (downStart < downEnd) {
        fprintf(stderr, "For counting down, the starting number must be greater than or equal to the ending number.\n");
        return 1;
    }

    printf("\nCounting up:\n");
    for (number = upStart; number <= upEnd; number++) {
        printf("%d\n", number);
    }

    printf("\nCounting down:\n");
    for (number = downStart; number >= downEnd; number--) {
        printf("%d\n", number);
    }
 
    return 0;
}
