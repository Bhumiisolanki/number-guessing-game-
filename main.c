#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Initialize random number generator
    srand(time(0));

    // Generate a random number between 1 and 100
    int random_number = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;

    // Print the generated random number
    // printf("Random Number between 1 and 100: %d\n", random_number);

    do{
    printf("Guess the number:");
    scanf("%d",&guessed);
    
    if (guessed>random_number)
    {
       printf("lower number please\n");
    }
    else if(guessed<random_number){
        printf("higher number please\n");
    }
    else{
        printf("congrats!!\n");
    }
    no_of_guesses++;

    } while(guessed != random_number);
    printf("you guessed the number in %d guesses\n",no_of_guesses);
    
    return 0;
}
