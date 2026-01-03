#include <stdio.h>

int main() {
    int totalSeconds;
    int hours, minutes, seconds;
    int counter = 0;
    printf("Enter total number of seconds: ");
    scanf("%d", &totalSeconds);
    int temp = totalSeconds;

    for (counter = 0; counter < 1; counter++) {
        hours = temp / 3600;
        temp = temp % 3600;

        minutes = temp / 60;
        seconds = temp % 60;
    }
    printf("\nUsing FOR loop:\n");
    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hours, minutes, seconds);
    printf("FOR loop counter = %d\n", counter);

    counter = 0;

    temp = totalSeconds;

    while (counter < 1) {
        hours = temp / 3600;
        temp = temp % 3600;

        minutes = temp / 60;
        seconds = temp % 60;

        counter++;
    }

    printf("\nUsing WHILE loop:\n");
    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hours, minutes, seconds);
    printf("WHILE loop counter = %d\n", counter);

    printf("\nResults from both loops match.\n");

    return 0;
}