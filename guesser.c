/* guesser.c
 * Emily Adams
 * Asks user for their name. Generates a random number between 1 and 100. 
 * Asks user to guess number. Evaluates guess, prints evaluation.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	char userName[20];
	int guess = -999;
	int correct = rand();
	int keepGoing = -1;
	int turns = 0;

	srand(time(NULL));
	correct = (correct % 99) + 1;
	printf("What is your name? ");
	scanf("%s", userName);
	printf("Hi, %s! Let's play a game. \n", userName);
	
	while (keepGoing){
		turns++;
		printf("Please guess a number between 1 and 100: ");
		scanf("%d", &guess);

		if (guess < correct) {
			printf("Too low \n");
		} else {
		  if (guess > correct) {
			  printf("Too high \n");
		  } else {
			printf("Congratulations, you win! \n");
			keepGoing = 0;
		} // end if
	     } // end if
	  } // end while

	// performance evaluation
	if (turns < 7){
		printf("Great job! \n");
	} else if (turns > 7){
		printf("Do better! \n");
	} else {
		printf("Well done. \n");
	} //end if
	
	return 0;
} // end main
