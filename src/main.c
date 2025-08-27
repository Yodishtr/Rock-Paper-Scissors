#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(int argc, char **argv) {
    srand(time(NULL));
    printf("Welcome to the Rock-Paper-Scissors Game!\n");
    printf("Do you want to play? (y/n): \n");
    char response;
    scanf("%c", &response);
    if (response == 'y' || response == 'Y') {
        int gamesPlayed = 0;
        int wins = 0;
        int ties = 0;
        printf("Great! Let's start the game.\n");
        while (response == 'y' || response == 'Y') {
            gamesPlayed++;
            printf("Enter your choice of rock, paper, or scissors: \n");
            char user_choice[10];
            scanf("%s", user_choice);
            char rock[] = "rock";
            char paper[] = "paper";
            char scissors[] = "scissors";
            char *choices[] = {rock, paper, scissors};
            int computer_choice_index = rand() % 3;
            char *computer_choice = choices[computer_choice_index];
            if (strcmp(user_choice, rock) == 0) {
                int computerRock = strcmp(rock, computer_choice);
                int computerPaper = strcmp(paper, computer_choice);
                int computerScissor = strcmp(scissors, computer_choice);
                if (computerRock == 0){
                    printf("Tie!\n");
                    ties++;
                    printf("Play again? (y/n)\n");
                    
                } else if (computerPaper == 0) {
                    printf("You lose. Computer chose: %s\n", computer_choice);
                    printf("Play again? (y/n)\n");
                    
                } else if (computerScissor == 0) {
                    printf("You win!. Computer chose: %s\n", computer_choice);
                    wins++;
                    printf("Play again? (y/n)\n");
                    
                }

            } else if (strcmp(user_choice, paper) == 0) {
                int computerRock = strcmp(rock, computer_choice);
                int computerPaper = strcmp(paper, computer_choice);
                int computerScissor = strcmp(scissors, computer_choice);
                if (computerRock == 0){
                    printf("You win!. Computer chose: %s\n", computer_choice);
                    wins++;
                    printf("Play again? (y/n)\n");

                } else if (computerPaper == 0) {
                    printf("Tie!\n");
                    ties++;
                    printf("Play again? (y/n)\n");
                    
                } else if (computerScissor == 0) {
                    printf("You lose. Computer chose: %s\n", computer_choice);
                    printf("Play again? (y/n)\n");
                    
                } 

            } else if (strcmp(user_choice, scissors) == 0) {
                int computerRock = strcmp(rock, computer_choice);
                int computerPaper = strcmp(paper, computer_choice);
                int computerScissor = strcmp(scissors, computer_choice);
                if (computerRock == 0){
                    printf("You lose. Computer chose: %s\n", computer_choice);
                    printf("Play again? (y/n)\n");
                    
                } else if (computerPaper == 0) {
                    printf("You win!. Computer chose: %s\n", computer_choice);
                    wins++;
                    printf("Play again? (y/n)\n");
                    
                } else if (computerScissor == 0) {
                    printf("Tie!\n");
                    ties++;
                    printf("Play again? (y/n)\n");
                    
                }

            } else {
                printf("Please enter a valid input\n");
                printf("But first do you want to carry on playing?\n");
                
            }
            scanf(" %c", &response);
        }
        printf("Hope you had fun! Come back anytime!");
        double winRatio = (double)wins / gamesPlayed;
        int winPercentage = (winRatio * 100 + 0.5);
        double tieRatio = (double)ties / gamesPlayed;
        int tiePercentage = (tieRatio * 100 + 0.5);
        printf("Your stats:\nGames Played: %d\nWin Percentage: %d\nTie Percentage: %d\n", gamesPlayed, winPercentage, tiePercentage);

    } else {
        printf("Maybe next time. See ya!\n");
    }
    
    
    return 0;
}