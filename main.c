#include <stdio.h>
#include <string.h>

int main() {
    char word[] = "programming";
    char guess[20];
    char display[20];
    int length = strlen(word), attempts = 6, correct;
    
    for(int i=0;i<length;i++) display[i]='_';
    display[length]='\0';

    while(attempts > 0) {
        printf("Word: %s\n", display);
        printf("Enter a letter: ");
        scanf(" %c", &guess[0]);
        correct = 0;
        for(int i=0;i<length;i++) {
            if(word[i] == guess[0] && display[i]=='_') {
                display[i] = guess[0];
                correct = 1;
            }
        }
        if(!correct) attempts--;
        if(strcmp(word, display)==0) {
            printf("You win! The word is %s\n", word);
            return 0;
        }
        printf("Attempts left: %d\n", attempts);
    }
    printf("Game over! The word was %s\n", word);
    return 0;
}
