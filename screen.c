//code for snake to run on the screen
// \033 Escape character
// [	Begins an ANSI control sequence
//2	Selects the entire display
// J	Erases the display
//?25 – Cursor visibility setting.
// l – Set the cursor to hidden.
#include <stdio.h>
//initializing the terminal of the game
void initScreen()
{
    printf("\033[2J"); //\033[2J means erase the entire visible terminal screen.
    printf("\033[H"); //This moves the terminal cursor to the top-left corner.
    printf("\033[?25l");//This hides the blinking terminal cursor.
    fflush(stdout);//forces pending output in the standard output buffer to be sent to the terminal.
} 
// This function moves the cursor to the top-left corner and flushes the output.It does  not clear the screen
void refreshScreen()
{
    printf("\033[H");
    fflush(stdout);
}
    void resetScreen()
{
    printf("\033[?25h");  // Show cursor
    printf("\033[2J");    // Clear screen
    printf("\033[H");     // Move cursor to top-left
    fflush(stdout);
}
