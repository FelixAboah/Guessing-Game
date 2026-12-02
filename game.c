#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(void){
    srand(time(NULL));
    int secret_number = rand() % 10 +1;
    int guess;
    int tries = 0;
    const int max_tries = 3;

    printf("Welcome to the guessing game!\n");
    printf("=============================\n");

    
        do {
            printf("Enter your guess (1-10): ");
            if (scanf("%d", &guess) != 1) {
                printf("Invalid input. Please enter a number between 1 and 10.\n");
                while (getchar() != '\n'); // Clear the input buffer
                continue;
            }

            tries ++;

            if (guess < secret_number) {
                printf("Too low! Try again.\n");
            } else if (guess > secret_number) {
                printf("Too high! Try again.\n");
            }
            
            
        } while (guess != secret_number && tries < max_tries);

        if (guess == secret_number) {
            printf("Congratulations! You guessed the secret number %d in %d tries.\n", secret_number, tries);

        } else {
            printf("Sorry, you've used all your attempts. The secret number was %d.\n", secret_number);
        }

        






    return 0;
}