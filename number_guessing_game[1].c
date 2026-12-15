#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret_number;
    int user_guess;
    int attempts = 0;

    srand(time(NULL));

    secret_number = (rand() % 100) + 1;

    printf("=========================================\n");
    printf("     Welcome to the Number Guessing Game!\n");
    printf("=========================================\n");
    printf("I have selected a secret number between 1 and 100.\n\n");

    do {
        printf("Enter your guess: ");

        if (scanf("%d", &user_guess) != 1) {
            printf("Invalid input! Please enter a valid number.\n\n");
            while (getchar() != '\n'); // Clear the input buffer
            continue;
        }

        attempts++;

        if (user_guess > secret_number) {
            printf("Too high! Try a lower number. \n\n");
        } else if (user_guess < secret_number) {
            printf("Too low! Try a higher number. \n\n");
        } else {
            printf("\nCONGRATULATIONS! You got it right!\n");
            printf("You guessed the secret number in %d attempts.\n", attempts);
        }

    } while (user_guess != secret_number);

    return 0;
}
