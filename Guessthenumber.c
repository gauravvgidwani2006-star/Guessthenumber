#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;
    int playAgain = 1;
    
    srand(time(0));  // Seed the random number generator
    
    while (playAgain) {
        secretNumber = rand() % 100 + 1;  // Generate random number between 1 and 100
        attempts = 0;
        guess = 0;
        
        printf("\n========================================\n");
        printf("    Welcome to the Number Guessing Game!\n");
        printf("========================================\n");
        printf("I'm thinking of a number between 1 and 100.\n");
        printf("Can you guess what it is?\n\n");
        
        // Loop until the correct number is guessed
        while (guess != secretNumber) {
            printf("Enter your guess: ");
            scanf("%d", &guess);
            attempts++;
            
            if (guess < secretNumber) {
                printf("❌ Too low! Try again.\n\n");
            } else if (guess > secretNumber) {
                printf("❌ Too high! Try again.\n\n");
            } else {
                printf("\n🎉 Correct! You guessed it in %d attempt(s)!\n", attempts);
            }
        }
        
        // Ask if player wants to play again
        printf("\nDo you want to play again? (1 for yes, 0 for no): ");
        scanf("%d", &playAgain);
    }
    
    printf("\nThanks for playing! Goodbye!\n");
    return 0;
}