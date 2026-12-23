#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    int random,
        guess;
    int no_of_attempts = 0;
    srand(time(NULL));
    random = rand() % 100 + 1;
    printf("%d", random);
    printf("welcome to the number guessing game..!!");

    do
    {
        printf("please enter you guess number(1 to 10)");
        scanf("%d", &guess);
        no_of_attempts++;

        if (guess > random)
        {
            printf("your guessed number is greater than random number");
        }
        else if (guess < random)
        {
            printf("your guessed number is smaller than random number");
        }
        else
        {
            printf("congratulation..!!! you won the game in %d attempts", no_of_attempts);
            printf
                (" Bye Bye , Thanks for playing \n Developed by : tanishkabhardwajj");
        }
    } while (guess != random);
    return 0;
}
