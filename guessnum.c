#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int number=-1, guess=0,Number;
    printf("Modes\n easy(press 5)\n meidum(press 4)\n hard(press 3)\n");
    const int attempts;
    scanf("%d",&attempts);
  
srand(time(NULL));
Number=rand()%10+1;

while(number != Number && guess <attempts)
{
    printf("GUESS A NUMBER BETWEEN 1 AND 10 :");
    scanf("%d",&number);
    guess++;
    if (number==Number){
    printf("you guessed '%d'/ secret number  CORRECTLY in %d attempts\n", Number, guess);
    break;
    }
    number>Number ? printf("your guess is too high\n") : printf("your guess is too low\n");
    if (guess == attempts && number != Number)
    printf(" YOU LOST! THE SECRET NUMBER IS %d\n", Number);
}
return 0;
}