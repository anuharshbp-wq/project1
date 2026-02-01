#include <stdio.h>
#include <string.h>

int main() {
    char word[100], reversed[100];
    int length, i;

    printf("Enter a word: ");
    scanf("%s", word);

    length = strlen(word);

    // Reverse the word
    for (i = 0; i < length; i++) {
        reversed[i] = word[length - i - 1];
    }
    reversed[length] = '\0';
    printf("Reversed word: %s\n", reversed);

    return 0;
}