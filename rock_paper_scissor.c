// Create Rock, Paper & scissors Game
// Player1: rock
// Player 2(computer): scissors-->player 1 gets 1 point
// rock vs scissors - rock wins
// paper vs scissors - scissors wins
// paper vs rock - paper wins
// wrie a C prpogram to allow user to play this game three times with computer. Log the scores of computer and the player.Display the winner at the end
// Notes: you have to display name of the player during the game. take users name as an input from the user

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int generaterandomnumber(int n)
{
    srand(time(NULL)); // srand takes seed as an input and is defines inside stdlib.h
    return rand() % n;
}

int greater(char char1, char char2)
{
    // Returns 1 if c1>c2 and 0 otherwise. If c1==c2 it will return -1
    if (char1 == char2)
    {
        return -1;
    }
    else if ((char1 == 'r') && (char2 == 's'))
    {
        return 1;
    }
    else if ((char2 == 'r') && (char1 == 's'))
    {
        return 0;
    }
    else if ((char1 == 'p') && (char2 == 'r'))
    {
        return 1;
    }
    else if ((char2 == 'p') && (char1 == 'r'))
    {
        return 0;
    }
    else if ((char1 == 's') && (char2 == 'p'))
    {
        return 1;
    }
    else if ((char2 == 's') && (char1 == 'p'))
    {
        return 0;
    }
}
int main()
{

    int playerScore = 0, compScore = 0, temp;
    char playerChar, compChar;
    char dict[] = {'r', 'p', 's'};

    printf("Welcome to the Rock, Paper, Scissors:\n ");
    for (int i = 0; i < 3; i++)
    {
        // take palyer 1's input
        printf("Player 1's Turn\n");
        printf("Choose 1 for Rock, 2 for Paper and 3 for Scissors\n");
        scanf("%d", &temp);

        playerChar = dict[temp - 1];
        printf("you chose %c\n", playerChar);
        // generate computer's input
        printf("computer's Turn\n");
        temp = generaterandomnumber(3) + 1;
        compChar = dict[temp - 1];
        printf("CPU chose %c\n", compChar);
        // compare the scores
        if (greater(compChar, playerChar) == 1)
        {
            compScore += 1;
            printf("\tCPU got it!\t\n");
        }
        else if (greater(compChar, playerChar) == -1)
        {
            compScore += 1;
            playerScore += 1;
            printf("\tits a draw!\t\n");
        }
        else
        {
            playerScore += 1;
            printf("\tYou got it!\t\n");
        }
        printf("YOu: %d\nCPU: %d\n", playerScore, compScore);
    }

    if (playerScore > compScore)
    {
        printf("\t******You win th game******\t\n");
    }
    else if (playerScore < compScore)
    {
        printf(" \t*******CPU win the game******\t\n");
    }
    else
    {
        printf("\t******Its a draw******\t");
    }

    return 0;
}
