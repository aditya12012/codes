#include <stdio.h>
#include <unistd.h>   // for usleep()
#include <string.h>

// Function to type text slowly
void typeWriter(const char *text, int speed) {
    for (int i = 0; i < strlen(text); i++) {
        printf("%c", text[i]);
        fflush(stdout);
        usleep(speed); // microseconds delay
    }
}

int main() {
    // Intro with blinking hearts
    for (int i = 0; i < 3; i++) {
        printf("\n\n\t\t   ❤️❤️❤️  HAPPY BIRTHDAY Aaleha ❤️❤️❤️\n\n");
        fflush(stdout);
        usleep(400000);
        printf("\r\t\t   💖💖💖  HAPPY BIRTHDAY Aaleha 💖💖💖   \r");
        fflush(stdout);
        usleep(400000);
    }

    printf("\n\n");

    // Romantic message typed slowly
    typeWriter("My Dearest Aaleha,\n\n", 70000);
    typeWriter("Even though the distance keeps us apart... 💫\n", 65000);
    typeWriter("My heart beats only for you. 💓\n\n", 65000);
    typeWriter("On your special day, I send you all my love across the miles,\n", 65000);
    typeWriter("with a promise that one day we will celebrate every birthday together. 🎂\n\n", 65000);

    typeWriter("You are my sunshine ☀️, my moonlight 🌙, and my endless happiness. 🌹\n", 65000);
    typeWriter("I miss you deeply, but today, more than anything,\n", 65000);
    typeWriter("I want you to smile, laugh, and feel my love wrapping around you. 💕\n\n", 65000);

    typeWriter("Happy Birthday, my Love... my Aaleha. 💝\n\n", 70000);

    typeWriter("Forever yours,\n", 65000);
    typeWriter("Aditya 💞\n\n", 65000);

    // Cute animated heart at the end
    for (int j = 0; j < 5; j++) {
        printf("\n\n");
        printf("      ******       ******\n");
        printf("    **********   **********\n");
        printf("   ************* *************\n");
        printf("   *****************************\n");
        printf("    ***************************\n");
        printf("     *************************\n");
        printf("       *********************\n");
        printf("         *****************\n");
        printf("           *************\n");
        printf("             *********\n");
        printf("               *****\n");
        printf("                 *\n");
        fflush(stdout);
        usleep(400000);

        system("clear"); // clears screen for blinking effect (Linux/Mac)
    }

    printf("\n\n\t\t💖💖💖 HAPPY BIRTHDAY, MY LOVE 💖💖💖\n\n");

    return 0;
}