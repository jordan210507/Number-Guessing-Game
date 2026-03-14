#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int guess,j=0;
    printf("Welcome to number guessing game.\nThe number tht you have to guess is between 1 to 100.\nYou will get 10 chances.\n");
    srand(time(0));
    int num = (rand() % 100) + 1;
    for(int i=1 ; i<=11 ; i++){
        printf("\nEnter you guess:");
        scanf("%d",&guess);
        j++;
        if(num==guess){
            printf("\nYou Won :)");
            break;
            }
        else if(num>=guess && j!=11){
            printf("\nPlease guess higher.");
            }
        else if(num<=guess && j!=11){
            printf("\nPlease guess lower.");
            }
        else if(j=10 &&(num<=guess||num>=guess)){
            printf("\nYou lost :(");
            }
            
    }
    printf("\nYou took %d turns.",j);
    return 0;
}