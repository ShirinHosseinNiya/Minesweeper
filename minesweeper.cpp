#include <iostream>
#include <conio.h>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <cstdlib>
#include <windows.h>
#include <string>
#include <chrono>
#include <thread>
using namespace std;

chrono::high_resolution_clock::time_point startTime;
chrono::duration<double> elapsedTime;

void logo ();
void mainMenu (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void enterYourName (string& name, char& letter, int& nameSize, bool& pressingEnter, int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& saveGameOrNot, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void enteringName (string& name, char& letter, int& nameSize, bool& pressingEnter, int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& saveGameOrNot, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void bringToMiddle ();
void bringToMiddleSmall ();
void chooseOption (int& place, int& length, int& width, int x, int y, bool firstClick, char** cells, char** userChoices, int bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void newGameFront (int& length, int& width, int& x, int& y, bool firstClick, char** cells, char** userChoices, int bombs, bool& youLost, int& saveGameOrNot, int& place, char& letter, bool& pressingEnter, string&  name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void newGameBack (int& x, int& y, int length, int width, bool& firstClick, char** cells, char** userChoices, int bombs, bool& youLost, int& saveGameOrNot, int& place, char& letter, bool& pressingEnter, string&  name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void locatingBombs (int length, int width, int x, int y, char** cells, int bombs);
void puttingHintNumbers (int length, int width, char** cells);
void unlockingEmptyCells (int& length, int& width, char** userChoices, char** cells, int x, int y);
void noSavedGameFront (int& newGameOrNot, char letter, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, bool& pressingEnter, string& name, int& nameSize, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void noSavedGameBack (int& newGameOrNot, char letter, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, bool& pressingEnter, string& name, int& nameSize, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void settingFront (int& length, int& width, int& bombs, int& settingLocation, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void settingBack (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void changingSettingFront (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void changingSettingBack (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void doYouWantToSaveFront (int& saveGameOrNot, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void doYouWantToSaveBack(int& saveGameOrNot, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration);
void continueGame (int& length, int& width, char** cells, char** userChoices, int& bombs);
void winningFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void losingFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void howToPlay (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void leadreBoardFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration);
void startTimer();
void stopTimer(int& duration);
int dealWithNegetives (int negNum, int mod);
char** makeArray (int length, int width);


int main (){
    srand(static_cast<unsigned int>(time(nullptr)));
    SetConsoleOutputCP(CP_UTF8);
    
    bool firstClick = true;         /*will be used to make sure user's first click is safe*/
    bool youLost = false;           /*will turn to true after losing*/
    bool youWon = false;            /*will turn to true after winning*/
    bool pressingEnter = false;     /*will be used in name entering process*/
    char letter;                    /*will be used in name entering process*/
    int place = 1;                  /*will be use in chooseOption function for entering one of menu options*/
    int length = 10;                /*length and width are dimensions of the game board and their deafult value is 10 untill user changes the setting*/
    int width = 10;
    int bombs = 10;                 /*number of bombs in the game, the deafult value is 10 and it can be changed in setting*/
    int x = 1;                      /*x and y make the location of the cell which the user wnats to click, it'll be used in newGameBack function*/
    int y = 1;
    int newGameOrNot = 1;           /*will be used when user doesn't have any saved game to continue*/
    int settingLocation = 1;        /*will be used in changing setting function*/
    int saveGameOrNot = 1;          /*will be used when user wants to quit the game*/
    int flags = 0;                  /*number of flags the user has put on board*/
    int users;
    int nameSize = 0;                               /*counts how many letters player's name has, in order to adjust the name box in enterYourName function*/
    int score = 0;                                  /*the score user recieves after winning*/
    int duration;
    char** cells = makeArray (length, width);           /*the pointer which holds the cells of the game and their value (empty, number ot bomb)*/
    char** userChoices = makeArray (length, width);     /*the pointer which holds the actions of user (flaged or clicked)*/
    string name = "";                               /*player's name*/
    name.resize (37, ' ');                       /*adjusting the string of user's name in order to show it correctly in enterYOurName function*/
    ifstream numberOfUsers ("numberOfUsers.txt");
    numberOfUsers >> users;
    numberOfUsers.close();



    mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    



    return 0;
}

void logo (){
    system("cls");
    cout << endl;
    cout << " \033[38;5;60m███╗░░░███╗██╗███╗░░██╗███████╗░██████╗░██╗░░░░░░░██╗███████╗███████╗██████╗░███████╗██████╗░" << endl    /*printing the logo*/
         << " ████╗░████║██║████╗░██║██╔════╝██╔════╝░██║░░██╗░░██║██╔════╝██╔════╝██╔══██╗██╔════╝██╔══██╗" << endl
         << " ██╔████╔██║██║██╔██╗██║█████╗░░╚█████╗░░╚██╗████╗██╔╝█████╗░░█████╗░░██████╔╝█████╗░░██████╔╝" << endl
         << " ██║╚██╔╝██║██║██║╚████║██╔══╝░░░╚═══██╗░░████╔═████║░██╔══╝░░██╔══╝░░██╔═══╝░██╔══╝░░██╔══██╗" << endl
         << " ██║░╚═╝░██║██║██║░╚███║███████╗██████╔╝░░╚██╔╝░╚██╔╝░███████╗███████╗██║░░░░░███████╗██║░░██║" << endl
         << " ╚═╝░░░░░╚═╝╚═╝╚═╝░░╚══╝╚══════╝╚═════╝░░░░╚═╝░░░╚═╝░░╚══════╝╚══════╝╚═╝░░░░░╚══════╝╚═╝░░╚═╝\033[0m" << endl << endl;
}

void enterYourName (string& name, char& letter, int& nameSize, bool& pressingEnter, int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& saveGameOrNot, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    bringToMiddleSmall ();
    cout << "\033[38;5;60m\u2554" << "\u2550";                  /*up-left corner*/
    cout << "\033[38;5;63m ENTER YOUR NAME \033[38;5;60m";      /*enter your name text*/
    for (int i = 0 ; i < 20 ; i++){
        cout << "\u2550";                                       /*upper line*/
    }
    cout << "\u2557" << endl;                                   /*up-right corner*/
    bringToMiddleSmall ();
    cout << "\u2551" << "                                      " << "\u2551" << endl;   /*left and right line*/
    bringToMiddleSmall ();
    cout << "\u2551" << " \033[38;5;63m" << name << "\033[38;5;60m\u2551" << endl;      /*left and right line + user's name*/
    bringToMiddleSmall();
    cout << "\u2551" << "                                      " << "\u2551" << endl;   /*left and right line*/
    bringToMiddleSmall();
    cout << "\u255A";                                           /*bottom-left corner*/
    for (int i = 0 ; i < 38 ; i++){
        cout << "\u2550";                                       /*lower line*/
    }
    cout << "\u255D";                                           /*bottom-right corner*/
    if (pressingEnter == false){                                /*user's name still hasn't end*/
        enteringName (name, letter, nameSize, pressingEnter, place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }
    else if (pressingEnter == true){                            /*user has pressed enter and the name is over*/
        delete [] cells;                                                    /*emptying arrays and reseting game board*/
        delete [] userChoices;
        cells = makeArray (length, width);
        userChoices = makeArray (length, width);
        flags = 0;
        x = 1;
        y = 1;
        pressingEnter = false;
        youLost = false;
        youWon = false;
        firstClick = true;
        ofstream userDatasSaved ("userDatasSaved.txt");
        if (userDatasSaved.is_open()){                               /*saving player's name in a file*/
            userDatasSaved << name << endl << nameSize << endl;
        }
        userDatasSaved.close();
        startTimer();
        newGameFront (length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }
}

void mainMenu (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    for (int i = 1 ; i <= 6 ; i++){                     /*this loop prints menu options, each 'i' for one option*/
        bringToMiddle ();                               /*printing some spaces to bring the box to the middle of screen*/
        cout << "\033[38;5;60m\u2554";                               /*up-left corner*/
        for (int j = 0 ; j < 20 ; j++){
            cout << "\u2550";                           /*upper line*/
        }
        cout << "\u2557" << endl;                       /*up-right corner*/

        bringToMiddle ();
        cout << "\u2551";                               /*left line*/
        switch (i){
            case 1:                                     /*first box*/
                for (int j = 0 ; j < 6 ; j++){          
                    cout << " ";                        /*printing some spaces to bring the tex to the middle of the box*/
                }
                if (place % 6 == 1 || place == 1){
                    cout << "\033[38;5;120mɴᴇᴡ ɢᴀᴍᴇ";
                }
                else {
                    cout << "\033[38;5;63mɴᴇᴡ ɢᴀᴍᴇ";
                }
                for (int j = 0 ; j < 6 ; j++){
                    cout << " ";
                }
                break;

            case 2:                                     /*second box*/
                for (int j = 0 ; j < 6 ; j++){
                    cout << " ";
                }
                if (place % 6 == 2){
                    cout << "\033[38;5;120mᴄᴏɴᴛɪɴᴜᴇ";
                }
                else {
                    cout << "\033[38;5;63mᴄᴏɴᴛɪɴᴜᴇ";
                }
                for (int j = 0 ; j < 6 ; j++){
                    cout << " ";
                }
                break;

            case 3:                                     /*third box*/
                for (int j = 0 ; j < 6 ; j++){
                    cout << " ";
                }
                if (place % 6 == 3){
                    cout << "\033[38;5;120msᴇᴛᴛɪɴɢ";
                }
                else {
                    cout << "\033[38;5;63msᴇᴛᴛɪɴɢ";
                }
                for (int j = 0 ; j < 7 ; j++){
                    cout << " ";
                }
                break;

            case 4:                                     /*forth box*/
                for (int j = 0 ; j < 5 ; j++){
                    cout << " ";
                }
                if (place % 6 == 4){
                    cout << "\033[38;5;120mʟᴇᴀᴅᴇʀʙᴏᴀʀᴅ";
                }
                else {
                    cout << "\033[38;5;63mʟᴇᴀᴅᴇʀʙᴏᴀʀᴅ";
                }
                for (int j = 0 ; j < 4 ; j++){
                    cout << " ";
                }
                break;

            case 5:                                     /*fifth box*/
                for (int j = 0 ; j < 5 ; j++){
                    cout << " ";
                }
                if (place % 6 == 5){
                    cout << "\033[38;5;120mʜᴏᴡ ᴛᴏ ᴘʟᴀʏ";
                }
                else {
                    cout << "\033[38;5;63mʜᴏᴡ ᴛᴏ ᴘʟᴀʏ";
                }
                for (int j = 0 ; j < 4 ; j++){
                    cout << " ";
                }
                break;

            case 6:                                     /*sixth box*/
                for (int j = 0 ; j < 8 ; j++){
                    cout << " ";
                }
                if (place % 6 == 0){
                    cout << "\033[38;5;120mᴇxɪᴛ";
                    }
                else {
                    cout << "\033[38;5;63mᴇxɪᴛ";
                }
                for (int j = 0 ; j < 8 ; j++){
                    cout << " ";
                }
                break;

        }
        cout << "\033[38;5;60m\u2551" << endl;          /*right line*/

        bringToMiddle ();
        cout << "\u255A";                               /*bottom-left corner*/
        for (int i = 0 ; i < 20 ; i++){                 
            cout << "\u2550";                           /*lower line*/
        }
        cout << "\u255D" << endl;                       /*bottom-right corner*/
    }
    chooseOption (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);   /*recieves user's choise and enters one of the menu options*/
}

void bringToMiddle (){
    for (int j = 0 ; j < 35 ; j++){         /*printing some spaces to bring the objects to the middle of screen*/
        cout << " ";
    }
}

void chooseOption (int& place, int& length, int& width, int x, int y, bool firstClick, char** cells, char** userChoices, int bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    char userInput = '0';           /*in this function, user can move between menu options*/
    userInput = getch();    
    if (userInput == 's' || userInput == 'S'){
        place++;                    /*if user wants to go down*/
    }
    else if (userInput == 'w' || userInput == 'W'){
        place--;                    /*if the user wants to go up*/
    }

    if (place < 0){                  /*this way mainMenu function won't have to deal with negetive values of place*/
        place = dealWithNegetives (place, 6);
    }

    place %= 6;

    if (userInput != '\r'&& userInput != '\n'){         /*if the user has not pressed enter, main menu will be shown and process will run one more time*/
        system("cls");
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }

    if ((userInput == '\r' || userInput == '\n') && place % 6 == 1){        /*by pressing enter, the user chooses new game*/
        enterYourName (name, letter, nameSize, pressingEnter, place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }

    else if ((userInput == '\r' || userInput == '\n') && place == 2){       /*continue option*/
        ifstream savedGame ("savedGame.txt");                               /*if a game has been saved, context of this file will be 1 (else 0)*/
        int yORn = -1;
        if (savedGame.is_open()){
            savedGame >> yORn;
            if (yORn == 0){                                                 /*if there's no saved game, user can choose to start a new game in the function to be run*/
                noSavedGameFront (newGameOrNot, letter, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, place, pressingEnter, name, nameSize, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
            }
            else if (yORn == 1) {
                continueGame (length, width, cells, userChoices, bombs);           /*the function in which arrays and game board gets ready*/
                newGameFront (length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
            }
            else {
                cout << "unvalid value in savedGame";
                getch();
            }
            savedGame.close();
        }
        else {                                                              /*if savedGAme file is not open*/
            cout << "unable to open savedgame";
            getch();
        }
    }

    else if ((userInput == '\r' || userInput == '\n') && place == 3){       /*setting option*/
        settingFront (length, width, bombs, settingLocation, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
    }

    else if ((userInput == '\r' || userInput == '\n') && place == 4){
        leadreBoardFront (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }

    else if ((userInput == '\r' || userInput == '\n') && place == 5){
        howToPlay (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }

    else if ((userInput == '\r' || userInput == '\n') && place == 0){       /*exit option*/
        system("cls");
        exit (0);
    }
}

void newGameFront (int& length, int& width, int& x, int& y, bool firstClick, char** cells, char** userChoices, int bombs, bool& youLost, int& saveGameOrNot, int& place, char& letter, bool& pressingEnter, string&  name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    system("cls");
    cout << endl;
    cout << " " << "\033[38;5;60m\u2554";                               /*up-left corner*/
    for (int i = 0 ; i < length ; i++){                                 
        cout << "\u2550" << "\u2550" << "\u2550";                       /*upper line*/
        if (i != length - 1){
            cout << "\u2564";                                           /*printing ╤*/
        }
    }
    cout << "\u2557" << endl;                                           /*up-right corner*/
    for (int i = 1 ; i <= width ; i++){
        cout << " " << "\u2551";                                        /*left line*/
        for (int j = 1 ; j <= length ; j++){                            
            if (youLost == false && youWon == false && (y == i || (y == 0 && i == width)) && (x == j || (x == 0 && j == length)) && userChoices [y - 1][x - 1] == ' '){
                cout << " " << "\033[38;5;120m^" << "\033[38;5;60m ";   /*showing the cell where the user is standing*/
            }
            if (youLost == false && youWon == false && userChoices [i - 1][j - 1] == 'c' && cells [i - 1][j - 1] == ' ' && ((y == i) || (y == 0 && i == width)) && ((x == j) || (x == 0 && j == length))){
                cout << " " << "\033[38;5;120m#" << "\033[38;5;60m ";   /*if the user has unlocked a cell and it's empty, and they're standing on that cell, # will be shown as green*/
            }
            else if (userChoices [i - 1][j - 1] == 'c' && cells [i - 1][j - 1] == ' '){
                cout << " " << "\033[90m#" << "\033[38;5;60m ";         /*if the user has unlocked a cell and it's empty, # will be shown*/
            }
            if (youLost == false && youWon == false && userChoices [i - 1][j - 1] != ' ' && userChoices [i - 1][j - 1] != 'c' && userChoices [i - 1][j - 1] != 'f' && ((y == i) || (y == 0 && i == width)) && ((x == j) || (x == 0 && j == length))){
                cout << " " << "\033[38;5;120m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";      /*if the user has unlocked a cell that contains a number and they're standing on that cell, the number will be shown as green*/
            }
            else if (userChoices [i - 1][j - 1] != ' ' && userChoices [i - 1][j - 1] != 'c' && userChoices [i - 1][j - 1] != 'f'){
                if (userChoices [i - 1][j - 1] == '1'){                 /*showing diffrent numbers in diffrent colors*/
                    cout << " \033[38;5;133m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '2'){
                    cout << " \033[38;5;134m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '3'){
                    cout << " \033[38;5;135m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '4'){
                    cout << " \033[38;5;129m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '5'){
                    cout << " \033[38;5;128m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '6'){
                    cout << " \033[38;5;127m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '7'){
                    cout << " \033[38;5;126m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
                else if (userChoices [i - 1][j - 1] == '8'){
                    cout << " \033[38;5;127m" << userChoices [i - 1][j - 1] << "\033[38;5;60m ";
                }
            }
            if (youLost == false && youWon == false && youLost == false && userChoices [i - 1][j - 1] == 'f' && ((y == i) || (y == 0 && i == width)) && ((x == j) || (x == 0 && j == length))){
                cout << " " << "\033[38;5;120mF" << "\033[38;5;60m ";               /*if the user has flaged a cell and they're standing on that cell, F will be shown as green*/
            }
            else if (youLost == false && youWon == false && userChoices [i - 1][j - 1] == 'f'){
                cout << " " << "\033[38;5;11mF" << "\033[38;5;60m ";                /*if the user has flaged a cell, F will be shown*/
            }
            else if (youWon == true && cells [i - 1][j - 1] == 'b' && userChoices [i - 1][j - 1] == 'f'){
                cout << " " << "\033[38;5;34mF" << "\033[38;5;60m ";                /*if the user has won, the bombs they had flagged correctly will be shown as green*/
            }
            else if (youLost == true && userChoices [i - 1][j - 1] == 'f' && cells [i - 1][j - 1] == 'b'){
                cout << " " << "\033[38;5;34mQ" << "\033[38;5;60m ";                /*if the user has lost, the bombs they had flaged correctly will be shown as a green bomb*/
            }
            else if (youLost == true && userChoices [i - 1][j - 1] == 'f' && cells [i - 1][j - 1] != 'b'){
                cout << " " << "\033[38;5;166mF" << "\033[38;5;60m ";               /*if the user has lost, the flags they had put incorrectly will be shown as an orange flag*/
            }
            if (youLost == true && cells [i - 1][j - 1] == 'b' && userChoices [i - 1][j - 1] == ' '){
                cout << " " << "\033[38;5;160mQ" << "\033[38;5;60m ";               /*if the user has lost, the bombs they hadn't flaged will be shown as a red bomb*/
            }
            
            if (youLost == false && (y != i || x != j) && userChoices[i - 1][j - 1] == ' '){
                cout << "   ";                                                      /*locked cells before losing (contains unfinded bombs)*/
            }
            else if (youLost == true && userChoices[i - 1][j - 1] == ' ' && cells [i - 1][j - 1] != 'b'){
                cout << "   ";                                                      /*locked cells after losing (doesn't contains unfinded bombs)*/
            }

            if (j != length){
                cout << "\u2502";                                                   /*vertical lines between boxes*/
            }
        }
        cout << "\u2551" << endl;                                                   /*right line*/
        if (i != width){
            cout << " " << "\u255F";                                                /*left line*/
            for (int j = 1 ; j <= length ; j++){                        
                cout << "\u2500" << "\u2500" << "\u2500";                           /*horizontal lines between boxes*/
                if (j != length){
                    cout << "\u253C";                                               /*printing ┼*/
                }
            }
            cout << "\u2562" << endl;                                               /*right line*/
        }
    }
    cout << " " << "\u255A";                                                        /*bottom-left corner*/
    for (int i = 1 ; i <= length ; i++){                                
        cout << "\u2550" << "\u2550" << "\u2550";                                   /*lower line*/
        if (i != length){
            cout << "\u2567";                                                       /*printingw ╧*/
        }
    }
    cout << "\u255D" << endl;                                                       /*bottom-right corner*/
    if (youLost == false && youWon == false){
        cout << " \033[38;5;63mʀᴇᴍᴀɪɴɪɴɢ ғʟᴀɢs: " << bombs - flags;                 /*showing the user how many flags is left*/
    }
    
    if (youLost == true){                                                           /*user can see the game board and the bombs they hadn't flagged until the press any key*/
        char anyKey;
        cout << " \033[38;5;57mYOU LOST. PRESS ANY KEY TO CINTINUE.";
        anyKey = getch();
        losingFront (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
    
    if (youWon == true){                                                            /*user can see the game board until the press any key*/
        char anyKey;
        cout << " \033[38;5;57mYOU WON! PRESS ANY KEY TO CINTINUE.";
        anyKey = getch();
        winningFront (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
    newGameBack (x, y, length, width, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
}

void newGameBack (int& x, int& y, int length, int width, bool& firstClick, char** cells, char** userChoices, int bombs, bool& youLost, int& saveGameOrNot, int& place, char& letter, bool& pressingEnter, string&  name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    char userInput = '0';
    userInput = getch();
    if (userInput == 's' || userInput == 'S'){      /*vlaues of y and x shows which cell the user is standing at*/
        y++;
    }
    else if (userInput == 'w' || userInput == 'W'){
        y--;
    }
    else if (userInput == 'd' || userInput == 'D'){
        x++;
    }
    else if (userInput == 'a' || userInput == 'A'){
        x--;
    }

    if (x < 0){                                     /*this way newGameFront function won't have to deal with negetive values of x and y*/
        x = dealWithNegetives (x, length);
    }
    if (y < 0){
        y = dealWithNegetives (y, width);
    }

    x %= length;                                    /*this way values of x & y will always remain less than length and width*/
    y %= width;

    if (x == 0){                                    /*in order to show the pointer when the user is in last row or column*/
        x = length;
    }
    if (y == 0){
        y = width;
    }

    if (userInput == '\033'){                                                           /*if the user presses esc*/
        doYouWantToSaveFront (saveGameOrNot, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }

    if ((userInput == 'k' || userInput == 'K') && firstClick == true){                  /*first click is always safe and the bombs will be located after that*/
        firstClick = false;
        userChoices [y - 1][x - 1] = 'c';                                               /*marking the chosen cell as c (clicked)*/
        locatingBombs (length, width, x, y, cells, bombs);
        puttingHintNumbers (length, width, cells);                                      /*after locating the bombs, the cells around them must have numbers*/
        if (cells [y - 1][x - 1] == ' '){                                               /*if the chosen cell is an empty one, all the empty cells around it must ne unlocked*/
            unlockingEmptyCells (length, width, userChoices, cells, x, y);
        }
        else {
            userChoices [y - 1][x - 1] = cells [y - 1][x - 1];                          /*if the chosen cell contains a number, it'll show the number*/
        }
    }
    else if ((userInput == 'k' || userInput == 'K') && firstClick == false)             /*next choices of user*/
    {
        if (userChoices[y - 1][x - 1] != ' '){              /*user has clicked a cell that has already been clicked*/
            newGameFront (length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
        }
        if (cells [y - 1][x - 1] == 'b'){
            youLost = true;                                 /*the bombs will be shown and game will be over*/
            stopTimer(duration);
            score = 0;
            ofstream userDatasWon ("userDatasWon.txt", ios:: app);
            if (userDatasWon.is_open()){
                userDatasWon << name << endl << nameSize << endl << score << endl << duration << endl;
                userDatasWon.close();
            }
            else{
                cout << "unable to open userDatasWon.txt";
            }
            ifstream numberOfUsers ("numberOfUsers.txt");
            numberOfUsers >> users;
            numberOfUsers.close();
            users++;
            ofstream numOfUsers ("numberOfUsers.txt");
            numOfUsers << users;
            numOfUsers.close();
        }
        else if (cells [y - 1][x - 1] == ' '){              /*user has clicked an empty cell and all the empty cells around it must be unlocked*/
            unlockingEmptyCells (length, width, userChoices, cells, x, y);
        }
        else {                                              /*if the chosen cell has a number*/
            userChoices [y - 1][x - 1] = cells [y - 1][x - 1];
        }
    }
    else if ((userInput == 'l' || userInput == 'L') && userChoices [y - 1][x - 1] == ' '){                       /*if user flags a cell*/
        userChoices [y - 1][x - 1] = 'f';
        flags++;
    }
    else if ((userInput == 'l' || userInput == 'L') && userChoices [y - 1][x - 1] == 'f'){                       /*if user unflags a cell*/
        userChoices [y - 1][x - 1] = ' ';
        flags--;
    }
    int winCheck = 0;
    for (int i = 0 ; i < width ; i++){
        for (int j = 0 ; j < length ; j++){
            if (cells [i][j] == ' ' && userChoices [i][j] == ' '){               /*if there is an empty cell that has not been clicked yet, they havn't won yet*/
                winCheck++;
            }
            else if (cells [i][j] != ' ' && cells [i][j] != 'b' && userChoices [i][j] == ' '){
                winCheck++;
            }
        }
    }
    int flagNumbers = 0;
    for (int i = 0 ; i < width ; i++){
        for (int j = 0 ; j < length ; j++){
            if (userChoices [i][j] == 'f'){                                     /*based on upper conditions, if the user flafs all the cells, they win, this condition is to prevent this*/
                flagNumbers++;
            }
        }
    }
    if (winCheck == 0 && flagNumbers != width * length){                        /*if all the empty cells have been clicked, the user has won*/
        youWon = true;
        stopTimer(duration);
        int boardsize = width * length;
        score = boardsize * (1 + (bombs / boardsize));                          /*calculating user's score*/
        ofstream userDatasWon ("userDatasWon.txt", ios:: app);
        if (userDatasWon.is_open()){
            userDatasWon << name << endl << nameSize << endl << score << endl << duration << endl;
            userDatasWon.close();
        }
        else{
            cout << "unable to open userDatasWon.txt";
        }
        ifstream numberOfUsers ("numberOfUsers.txt");
        numberOfUsers >> users;
        numberOfUsers.close();
        users++;
        ofstream numOfUsers ("numberOfUsers.txt");
        numOfUsers << users;
        numOfUsers.close();
    }
    newGameFront (length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
}

int dealWithNegetives (int negNum, int mod){        /*calculating mod of negetive numbers*/
    negNum = -1 * negNum;
    negNum %= mod;
    negNum = mod - negNum;

    return negNum;
}

char** makeArray (int length, int width){
    char** arr = new char* [width];
    for (int i = 0 ; i < width ; i++){
        arr [i] = new char [length];
    }

    for (int i = 0 ; i < width ; i++){
        for (int j = 0 ; j < length ; j++){
            arr [i][j] = ' ';
        }
    }

    return arr;
}

void locatingBombs (int length, int width, int x, int y, char** cells, int bombs){
    for (int i = 1 ; i <= bombs ; i++){
        int xbomb = rand() % length + 1;                    /*choosing random numbers as x for locating bombs*/
        int ybomb = rand() % width + 1;                     /*choosing random numbers as y for locating bombs*/

        if(xbomb == x && ybomb == y){                       /*the first cell which user has chosen can never be a bomb*/
            i--;
        }
        else if(cells [ybomb - 1][xbomb - 1] == 'b'){       /*if the cell already has a bomb, the cycle must run one more time*/
            i--;
        }
        else{                                               /*otherwise the cell will have a bomb*/
            cells [ybomb - 1][xbomb - 1] = 'b';
        }
    }
}

void puttingHintNumbers (int length, int width, char** cells){
    int bombsAround;
    for (int i = 0 ; i < width ; i++){              /*these first two loops make sure that all the cells will be checked*/
        for (int j = 0 ; j < length ; j++){
            bombsAround = 0;
            if (cells [i][j] != 'b'){               /*if a cell is not a bomb itself, the bombs around it will be counted*/
                for (int m = -1 ; m <= 1 ; m++){
                    for (int n = -1 ; n <= 1 ; n++){
                        if (m == 0 && n == 0){      /*passing the cell that is being checked*/
                            continue;
                        }
                        if (i + m >= 0 && i + m < width && j + n  >= 0 && j + n < length && cells [i + m][j + n] == 'b'){
                            bombsAround++;
                        }
                    }
                }
            }
            if (bombsAround != 0){
                cells [i][j] = '0' + bombsAround;   /*casting the number of bombs around a cell from int to char and assigning it to the cell*/
            }
        }
    }
}

void unlockingEmptyCells(int& length, int& width, char** userChoices, char** cells, int x, int y){
    userChoices[y - 1][x - 1] = 'c';       // Mark the chosen cell as 'c' (clicked)
    int changes;
    while (true){
        changes = 0;
        for (int i = 0 ; i < width ; i++){              /*the cycle will check all the board and if there is a cell neighbor to an empty clicked cell*/
            for (int j = 0 ; j < length ; j++){         /*that hasn't been clicked yet, it will change to 'c'. the cycle will tun untill no more changes is made*/
                for (int m = -1 ; m <= 1 ; m++){
                    for (int n = -1 ; n <= 1 ; n++){
                        if (n == 0 && m == 0){
                            continue;                   /*passing the cell that is being checked itself*/
                        }
                        if (i + m >= 0 && i + m < width && j + n >= 0 && j + n < length && cells [i + m][j + n] == ' ' && userChoices [i + m][j + n] == 'c' && userChoices [i][j] == ' '){
                            if (cells [i][j] == ' '){   /*if the cell is empty*/
                                userChoices [i][j] = 'c';
                                changes++;
                            }
                            else if (cells [i][j] != ' ' && cells [i][j] != 'b'){   /*if the cell is a number*/
                                userChoices [i][j] = cells [i][j];
                                changes++;
                            }
                        }
                    }
                }
            }
        }
        if (changes == 0){
            break;
        }
    }
}

void bringToMiddleSmall (){
    for (int i = 0 ; i < 27 ; i++){     /*printing some spaces to bring the box to the midlle*/
        cout << " ";
    }
}

void enteringName (string& name, char& letter, int& nameSize, bool& pressingEnter, int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& saveGameOrNot, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    name.resize (nameSize);                         /*extra espaces will be removed*/
    letter = getch();
    if (letter == '\r' || letter == '\n'){          /*if user presse enter and the name is over*/
        pressingEnter = true;
        name.resize (37, ' ');                      /*adding extra espaces*/
    }
    else if (letter == '\b' && nameSize > 0){       /*if the user presses backspace*/
        name.pop_back();
        nameSize--;
    }
    else if (letter != '\b' && letter != '\033'){
        name += letter;                             /*adding letters to name*/
        nameSize++;
    }
    else if (letter == '\033'){                     /*if the user presses esc*/
        name = "";
        name.resize (37, ' ');
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
    name.resize(37, ' ');                           /*adding extra spaces*/

    enterYourName (name, letter, nameSize, pressingEnter, place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
}

void noSavedGameFront (int& newGameOrNot, char letter, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, bool& pressingEnter, string& name, int& nameSize, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    bringToMiddleSmall ();
    cout << "\033[38;5;63mɴᴏ sᴀᴠᴇᴅ ɢᴀᴍᴇs ᴛᴏ ᴄᴏɴᴛɪɴᴜᴇ ᴡᴇʀᴇ ғᴏᴜɴᴅ." << endl;
    bringToMiddleSmall();
    cout << " ᴡᴏᴜʟᴅ ʏᴏᴜ ʟɪᴋᴇ ᴛᴏ sᴛᴀʀᴛ ᴀ ɴᴇᴡ ɢᴀᴍᴇ?" << endl << endl;
    bringToMiddleSmall();
    cout << "    \033[38;5;60m\u2554";                      /*up-left corner first box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                                   /*up line*/
    }
    cout << "\u2557";                                       /*up-right corner first box*/
    for (int i = 0 ; i < 5 ; i++){
        cout << " ";                                        /*space between boxes*/
    }
    cout << "\033[38;5;60m\u2554";                          /*up-left corner second box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                                   /*up line*/
    }
    cout << "\u2557" << endl;                               /*up-right corner second box*/
    bringToMiddleSmall();
    if (newGameOrNot == 1 || newGameOrNot % 2 == 1){
        cout << "    \u2551" << "    \033[38;5;120mʏᴇs   " <<"\033[38;5;60m\u2551";     /*body of first box*/
    }
    else {
        cout << "    \u2551" << "    \033[38;5;63mʏᴇs   " <<"\033[38;5;60m\u2551";      /*body of first box if the user is choosing it*/
    }
    for (int i = 0 ; i < 5 ; i++){
        cout << " ";                                        /*space between boxes*/
    }
    if (newGameOrNot == 0 || newGameOrNot % 2 == 0){
        cout << "\u2551" << "    \033[38;5;120mɴᴏ    " <<"\033[38;5;60m\u2551" << endl; /*body of second box if the user is choosing it*/
    }
    else {
        cout << "\u2551" << "    \033[38;5;63mɴᴏ    " <<"\033[38;5;60m\u2551" << endl;  /*body of second box*/
    }
    
    bringToMiddleSmall();
    cout << "    \u255A";                   /*down-left corner first box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                   /*bottom line*/
    }
    cout << "\u255D";                       /*down-right corner first box*/
    for (int i = 0 ; i < 5 ; i++){
        cout << " ";                        /*space between boxes*/
    }
    cout << "\u255A";                       /*down-left corner second box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                   /*bottom line*/
    }
    cout << "\u255D";                       /*down-right corner second box*/
    noSavedGameBack (newGameOrNot, letter, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, place, pressingEnter, name, nameSize, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
}

void noSavedGameBack (int& newGameOrNot, char letter, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, bool& pressingEnter, string& name, int& nameSize, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    letter = getch ();
    if (letter == 'a' || letter == 'A'){            /*moving to left*/
        newGameOrNot--;
    }
    else if (letter == 'd' || letter == 'D'){       /*moving to right*/
        newGameOrNot++;
    }
    if (newGameOrNot < 0){                          /*this way front function won't have to deal with negetive numbers*/
        newGameOrNot = dealWithNegetives (newGameOrNot, 2);
    }
    newGameOrNot %= 2;                              /*this way value will never be more than 2*/

    if ((letter == '\r' || letter == '\n') && newGameOrNot == 1){       /*if the user presses enter*/
        name = "";
        name.resize (37, ' ');
        nameSize = 0;
        enterYourName (name, letter, nameSize, pressingEnter, place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }

    else if ((letter == '\r' || letter == '\n') && newGameOrNot == 0){  /*if the user presses enter*/
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
}

void settingFront (int& length, int& width, int& bombs, int& settingLocation, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    cout << endl << endl;
    bringToMiddleSmall ();
    cout << "\033[38;5;60m\u2554" << "\u2550" << "\033[38;5;57m SETTING ";                  /*up-left corner*/
    for (int i = 0 ; i < 28 ; i++){
        cout << "\033[38;5;60m\u2550";                                                      /*upper line*/
    }
    cout << "\u2557" << endl;                                                               /*up-right corner*/
    bringToMiddleSmall();
    cout << "\u2551" << "                                      " << "\u2551" << endl;       /*left and right line*/
    for (int i = 0 ; i < 3 ; i++){
        bringToMiddleSmall();
        cout << "\u2551 " << "\033[38;5;63m";                                               /*left line*/
        if (i == 0){
            cout << "ʟᴇɴɢᴛʜ: ";
            if (settingLocation == 1 || settingLocation % 4 == 1){
                cout << "\033[38;5;120m" << length << "\033[38;5;60m";                      /*if user is choosing length*/
            }
            else{
                cout << length;
            }
            if (length < 10){                                                               /*managing spaces inside the box*/
                cout << "  ";
            }
            else if (length >= 10 && length < 100){
                cout << " ";
            }
            for (int i = 0 ; i < 26 ; i++){
                cout << " ";
            }
        }
        else if (i == 1){
            cout << "ᴡɪᴅᴛʜ: ";
            if (settingLocation == 2 || settingLocation % 4 == 2){
                cout << "\033[38;5;120m" << width << "\033[38;5;60m";                       /*if user is choosing width*/
            }
            else{
                cout << width;
            }
            if (width < 10){                                                                /*managing spaces inside the box*/
                cout << "  ";
            }
            else if (width >= 10 && width < 100){
                cout << " ";
            }
            for (int i = 0 ; i < 27 ; i++){
                cout << " ";
            }
        }
        else if (i == 2){
            cout << "ɴᴜᴍʙᴇʀ ᴏғ ᴍɪɴᴇs: ";
            if (settingLocation == 3 || settingLocation % 4 == 3){
                cout << "\033[38;5;120m" << bombs << "\033[38;5;60m";                       /*if the user is choosing mines*/
            }
            else{
                cout << bombs;
            }
            if (bombs < 10){                                                                /*managing spaces inside the box*/
                cout << "  ";
            }
            else if (bombs >= 10 && bombs < 100){
                cout << " ";
            }
            for (int i = 0 ; i < 17 ; i++){
                cout << " ";
            }
        }
        cout << "\033[38;5;60m\u2551" << endl;                                              /*right line*/
    }
    bringToMiddleSmall();
    cout << "\u2551" << "                                      " << "\u2551" << endl;       /*left and right line*/
    bringToMiddleSmall();
    cout << "\u2551             " << "\u250C";                                              /*left line - up-left corner of done box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2500";                                                                   /*upper line of done box*/
    }
    cout << "\u2510             \u2551" << endl;                                            /*up-right corner of done box - right line*/
    bringToMiddleSmall ();
    cout << "\u2551             " << "\u2502   ";                                           /*left line - left line of done box*/
    if (settingLocation == 0 || settingLocation % 4 == 0){                                  /*if the user is choosing done*/
        cout << "\033[38;5;120mᴅᴏɴᴇ\033[38;5;60m";
    }
    else {
        cout << "\033[38;5;63mᴅᴏɴᴇ\033[38;5;60m";
    }
    cout << "   \u2502             \u2551" << endl;                                         /*right line of done box - right line*/
    bringToMiddleSmall();
    cout << "\u2551             \u2514";                                                    /*left line - down-left corner of done box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2500";                                                                   /*lowwer line of done box*/
    }
    cout << "\u2518             \u2551" << endl;                                            /*down-right corner of done box - roght line*/
    bringToMiddleSmall ();
    cout << "\u2551" << "                                      " << "\u2551" << endl;       /*left and right line*/
    bringToMiddleSmall ();
    cout << "\u255A";                                                                       /*down-left corner*/
    for (int i = 0 ; i < 38 ; i++){
        cout << "\033[38;5;60m\u2550";                                                      /*lowwer line*/
    }
    cout << "\u255D";                                                                       /*down-right corner*/
    settingBack (settingLocation, length, width, bombs, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
}

void settingBack (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    char userInput = '0';
    userInput = getch ();
    if (userInput == 's' || userInput == 'S'){                                  /*going down*/
        settingLocation++;
    }
    else if (userInput == 'w' || userInput == 'W'){                             /*going up*/
        settingLocation--;
    }
    if (settingLocation < 0){
        settingLocation = dealWithNegetives (settingLocation, 4);               /*this way fron function won't have to deal with negetive numbers*/
    }
    settingLocation %= 4;                                                       /*this way value won't be more than 4*/
    if ((userInput == '\r' || userInput == '\n') && settingLocation != 0){      /*if the user is not choosing done*/
        changingSettingFront (settingLocation, length, width, bombs, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
    }
    else if ((userInput == '\r' || userInput == '\n') && settingLocation == 0){ /*if the user is choosing done*/
        delete [] cells;                                                        /*remaking the arrays to match the new length and width*/
        delete [] userChoices;
        cells = makeArray (length, width);
        userChoices = makeArray (length, width);
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
    else {                                                                      /*if the user has pressed any other keys*/
        settingFront (length, width, bombs, settingLocation, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
    }
}

void changingSettingFront (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    bringToMiddleSmall ();
    cout << "\033[38;5;60m\u2554" << "\u2550";                                          /*up-left corner*/
    switch (settingLocation){
        case 1:
            cout << "\033[38;5;63m LENGTH (2 - 100) \033[38;5;60m";                     /*length text*/
            for (int i = 0 ; i < 19 ; i++){
                cout << "\u2550";                                                       /*upper line*/
            }
            break;
        case 2:
            cout << "\033[38;5;63m WIDTH (2 - 100) \033[38;5;60m";                      /*width text*/
            for (int i = 0 ; i < 20 ; i++){
                cout << "\u2550";                                                       /*upper line*/
            }
            break;
        case 3:
            cout << "\033[38;5;63m NUMBER OF MINES \033[38;5;60m";                      /*number of bommbs text*/
            for (int i = 0 ; i < 20 ; i++){
                cout << "\u2550";                                                       /*upper line*/
            }
            break;
    }
    cout << "\u2557" << endl;                                                           /*up-right corner*/
    bringToMiddleSmall ();
    cout << "\u2551" << "                                      " << "\u2551" << endl;   /*left and right line*/
    bringToMiddleSmall ();
    cout << "\u2551" << " \033[38;5;63m";                                               /*left line*/
    switch (settingLocation){
        case 1:
            cout << length;
            if (length < 10){                                                           /*managing spaces inside the box*/
                for (int i = 0 ; i < 36 ; i++){
                    cout << " ";
                }
            }
            else if (length >= 10 && length < 100){
                for (int i = 0 ; i < 35 ; i++){
                    cout << " ";
                }
            }
            else if (length >= 100){
                for (int i = 0 ; i < 34 ; i++){
                    cout << " ";
                }
            }
            break;
        case 2:
            cout << width;
            if (width < 10){                                                            /*managing spaces inside the box*/
                for (int i = 0 ; i < 36 ; i++){
                    cout << " ";
                }
            }
            else if (width >= 10 && width < 100){
                for (int i = 0 ; i < 35 ; i++){
                    cout << " ";
                }
            }
            else if (width >= 100){
                for (int i = 0 ; i < 34 ; i++){
                    cout << " ";
                }
            }
            break;
        case 3:
            cout << bombs;
            if (bombs < 10){                                                            /*managing spaces inside the box*/
                for (int i = 0 ; i < 36 ; i++){
                    cout << " ";
                }
            }
            else if (bombs >= 10 && bombs < 100){
                for (int i = 0 ; i < 35 ; i++){
                    cout << " ";
                }
            }
            else if (bombs >= 100 && bombs < 1000){
                for (int i = 0 ; i < 34 ; i++){
                    cout << " ";
                }
            }
            else if (bombs >= 1000){
                for (int i = 0 ; i < 33 ; i++){
                    cout << " ";
                }
            }
            break;
    }
    cout << "\033[38;5;60m\u2551" << endl;                                                  /*right line*/
    bringToMiddleSmall();
    cout << "\u2551" << "                                      " << "\u2551" << endl;       /*left and right line*/
    bringToMiddleSmall();
    cout << "\u255A";                                                                       /*bottom-left corner*/
    for (int i = 0 ; i < 38 ; i++){
        cout << "\u2550";                                                                   /*lower line*/
    }
    cout << "\u255D";                                                                       /*bottom-right corner*/
    changingSettingBack (settingLocation, length, width, bombs, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
}

void changingSettingBack (int& settingLocation, int& length, int& width, int& bombs, int& place, int& x, int& y, bool& firstClick, char** cells, char** userChoices, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    char digit;
    digit = getch ();
    if (digit == '\r' || digit == '\n'){                    /*if the user is done with changing the setting*/
        if (settingLocation == 1 && length < 2){            /*if the length user has chosen is less than 2, it'll change to 2 (min)*/
            length = 2;
        }
        else if (settingLocation == 2 && width < 2){        /*if the width user has chosen is less than 2, it'll change to 2 (min)*/
            width = 2;
        }
        else if (settingLocation == 3 && bombs < 1){        /*if the number of bombs user has chosen is less than 1, it'll change to 1 (min)*/
            bombs = 1;
        }
        if (bombs > length * width - 2){                    /*if the number of bombs user has chosen is more than max, it'll change to max*/
            bombs = length * width - 2;
        }
        settingFront (length, width, bombs, settingLocation, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
    }
    else if (settingLocation == 1){
        if (digit == '\b'){                                 /*if user presses backspace*/
            if (length > 0){
                length /= 10;                               /*last digit will be removed*/
            }
            else {
                length = 0;
            }
        }
        else {
            length *= 10;                                   /*adding new digits*/
            switch (digit) {
                case '1': length++; break;
                case '2': length += 2; break;
                case '3': length += 3; break;
                case '4': length += 4; break;
                case '5': length += 5; break;
                case '6': length += 6; break;
                case '7': length += 7; break;
                case '8': length += 8; break;
                case '9': length += 9; break;
                case '0': length += 0; break;
            }
            if (length > 100){                              /*if value is more than max, itll change to max*/
                length = 100;
            }
        }
    }
    else if (settingLocation == 2){
        if (digit == '\b'){                                 /*if user presses backspace*/
            if (width > 0){
                width /= 10;                                /*last digit will be removed*/
            }
            else {
                width = 0;
            }
        }
        else {
            width *= 10;                                    /*adding new digits*/
            switch (digit) {
                case '1': width++; break;
                case '2': width += 2; break;
                case '3': width += 3; break;
                case '4': width += 4; break;
                case '5': width += 5; break;
                case '6': width += 6; break;
                case '7': width += 7; break;
                case '8': width += 8; break;
                case '9': width += 9; break;
                case '0': width += 0; break;
            }
            if (width > 100){                               /*if value is more than max, itll change to max*/
                width = 100;
            }
        }
    }
    else if (settingLocation == 3){
        if (digit == '\b'){                                 /*if user presses backspace*/
            if (bombs > 0){
                bombs /= 10;                                /*last digit will be removed*/
            }
            else {
                bombs = 0;
            }
        }
        else {
            bombs *= 10;                                    /*adding new digits*/
            switch (digit) {
                case '1': bombs++; break;
                case '2': bombs += 2; break;
                case '3': bombs += 3; break;
                case '4': bombs += 4; break;
                case '5': bombs += 5; break;
                case '6': bombs += 6; break;
                case '7': bombs += 7; break;
                case '8': bombs += 8; break;
                case '9': bombs += 9; break;
                case '0': bombs += 0; break;
            }
            if (bombs > length * width - 2){                /*if value is more than max, itll change to max*/
                bombs = length * width - 2;
            }
        }
    }
    changingSettingFront (settingLocation, length, width, bombs, place, x, y, firstClick, cells, userChoices, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, saveGameOrNot, flags, score, youWon, users, duration);
}

void doYouWantToSaveFront (int& saveGameOrNot, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    bringToMiddle();
    cout << "\033[38;5;63mʏᴏᴜ ᴀʀᴇ ᴇxɪᴛɪɴɢ ᴛʜᴇ ɢᴀᴍᴇ." << endl;
    bringToMiddle();
    cout << " ᴅᴏ ʏᴏᴜ ᴡᴀɴᴛ ᴛᴏ sᴀᴠᴇ ɪᴛ?" << endl << endl;
    bringToMiddle();
    for (int i = 0 ; i < 2 ; i++){
        cout << "\033[38;5;60m\u2554";                          /*up-left corner*/
        for (int i = 0 ; i < 10 ; i++){
            cout << "\u2550";                                   /*up line*/
        }
        cout << "\u2557 ";                                      /*up-right corner*/
    }
    cout << endl;
    bringToMiddle ();
    cout << "\u2551    ";                                       /*left line first box*/
    if (saveGameOrNot == 1){
        cout << "\033[38;5;120mʏᴇs   \033[38;5;60m";            /*if user is choosing yes*/
    }
    else {
        cout << "\033[38;5;63mʏᴇs   \033[38;5;60m";
    }
    cout << "\u2551 \u2551    ";                                /*right line first box - left line second box*/
    if (saveGameOrNot == 0){
        cout << "\033[38;5;120mɴᴏ    \033[38;5;60m";            /*if the user is choosing no*/
    }
    else {
        cout << "\033[38;5;63mɴᴏ    \033[38;5;60m";
    }
    cout << "\u2551" << endl;                                   /*right line second box*/
    bringToMiddle ();
    for (int i = 0 ; i < 2 ; i++){
        cout << "\033[38;5;60m\u255A";                          /*down-left corner*/
        for (int i = 0 ; i < 10 ; i++){
            cout << "\u2550";                                   /*down line*/
        }
        cout << "\u255D ";                                      /*down-right corner*/
    }

    doYouWantToSaveBack(saveGameOrNot, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
}

void doYouWantToSaveBack(int& saveGameOrNot, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, int& place, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& flags, int& score, bool& youWon, int& users, int& duration){
    char userInput;
    userInput = getch ();
    if (userInput == 'd' || userInput == 'D'){                      /*moving to right*/
        saveGameOrNot++;
    }
    else if (userInput == 'a' || userInput == 'A'){                 /*moving to left*/
        saveGameOrNot--;
    }
    if (saveGameOrNot < 0){                                         /*this way front function won't have to deal with negetive values*/
        saveGameOrNot = dealWithNegetives (saveGameOrNot, 2);
    }
    saveGameOrNot %= 2;                                             /*value will always remain less than 2*/

    if (userInput == '\033'){                                       /*pressing esc*/
        newGameFront (length, width, x, y, firstClick, cells, userChoices, bombs, youLost, saveGameOrNot, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
    }

    if (userInput == '\r' || userInput == '\n'){                    /*pressing enter*/
        if (saveGameOrNot == 1 || saveGameOrNot % 2 == 1){          /*if user is choosing yes*/
            ofstream file ("savedGame.txt");
            if (file.is_open()){
                file << 1 << flush;                                 /*saving one means there is a saved game*/
            }
            else {
                cout << "unable to open savedGame";
                getch();
            }
            ofstream lengthwidth ("lengthwidth.txt");
            if (lengthwidth.is_open()){
                lengthwidth << length << endl << width << endl << bombs << flush;    /*saving value of length, width and bombs*/
            }
            else {
                cout << "unable to open lengthwidth";
                getch();
            }
            lengthwidth.close();
            ofstream cellsfile ("cells.txt", ios::trunc);
            cellsfile.close();
            ofstream userChoicesfile ("userChoices.txt", ios::trunc);
            userChoicesfile.close();
            cellsfile.open("cells.txt", ios::app);
            userChoicesfile.open("userChoices.txt", ios::app);
            if (cellsfile.is_open() && userChoicesfile.is_open()){  /*saving arrays*/
                for (int i = 0 ; i < width ; i++){
                    for (int j = 0 ; j < length ; j++){
                        cellsfile << cells [i][j];
                        userChoicesfile << userChoices [i][j];
                    }
                }
            }
            else {
                cout << "unable to open cellsFile or userChoicesfile";
                getch();
            }
            cellsfile.close();
            userChoicesfile.close();
            mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
        }
        else if (saveGameOrNot == 0 || saveGameOrNot % 2 == 0){     /*user is choosing no*/
            ofstream file ("savedGame.txt");
            if (file.is_open()){    
                file << 0 << flush;                                 /*saving 0 means there is no saved game*/
            }
            else {
                cout << "unable to open savedGame";
                getch();
            }
            delete [] cells;                                        /*reseting arrays*/
            delete [] userChoices;
            cells = makeArray (length, width);
            userChoices = makeArray (length, width);
            ofstream lengthwidth ("lengthwidth.txt", ios::trunc);   /*resetting backup files*/
            ofstream cellsfile ("cells.txt", ios::trunc);
            ofstream userchoicesfile ("userChoices.txt", ios::trunc);
            mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
        }
    }
    doYouWantToSaveFront (saveGameOrNot, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, place, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, flags, score, youWon, users, duration);
}

void continueGame (int& length, int& width, char** cells, char** userChoices, int& bombs){
    int num;
    char index;
    ifstream lengthwidth ("lengthwidth.txt");
    lengthwidth >> num;                 /*receiving length and width from backup files*/
    length = num;
    lengthwidth >> num;
    width = num;
    lengthwidth >> num;
    bombs = num;
    lengthwidth.close();
    delete [] cells;
    cells = makeArray (length, width);  /*making arrays wih right size*/
    ifstream cellsfile ("cells.txt");
    for (int i = 0 ; i < width ; i++){
        for (int j = 0 ; j < length ; j++){
            cellsfile.get(index);       /*filling arrays*/
            cells [i][j] = index;
        }
    }
    delete [] userChoices;
    userChoices = makeArray (length, width);
    ifstream userChoicesFile ("userChoices.txt");
    for (int i = 0 ; i < width ; i++){
        for (int j = 0 ; j < length ; j++){
            userChoicesFile.get(index);
            userChoices [i][j] = index;
        }
    }
}

void winningFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    int num = rand () % 5 + 1;              /*printing sentences randomly*/
    switch (num)
    {
    case 1:
        cout << "                             \033[38;5;63mʙʀᴏ ᴇᴀᴛ ᴛʜᴇ ʙᴏᴀʀᴅ ᴀɴᴅ ʟᴇғᴛ ɴᴏ ᴄʀᴜᴍʙs" << endl;
        break;
    case 2:
        cout << "                                       \033[38;5;63mᴀʙsᴏʟᴜᴛᴇ ᴄɪɴᴇᴍᴀ" << endl;
        break;
    case 3:
        cout << "                             \033[38;5;63mᴛʜᴏsᴇ ғʟᴀɢs ᴡᴇʀᴇ ᴀs ɢʀᴇᴇɴ ᴀs ᴀᴍᴀᴢᴏɴ" << endl;
        break;
    case 4:
        cout << "                               \033[38;5;63mʙʀᴏ's ɪɴ ᴛʜᴇɪʀ ᴍɪɴᴇsᴡᴇᴇᴘɪɴɢ ᴇʀᴀ" << endl;
        break;
    case 5:
        cout << "           \033[38;5;63mᴍɪɴᴇs ᴛʀɪᴇᴅ... ᴀɴᴅ ғᴀɪʟᴇᴅ. ʏᴏᴜ ᴅᴏᴅɢᴇᴅ ᴇᴠᴇʀʏᴛʜɪɴɢ ʟɪᴋᴇ ɴᴇᴏ ɪɴ ᴛʜᴇ ᴍᴀᴛʀɪx." << endl;
        break;
    }
    cout << "                                          sᴄᴏʀᴇ: " << score << endl << endl;       /*showing user's score*/
    bringToMiddle ();
    cout << "  \033[38;5;60m\u2554";                                                            /*up-left corner*/
    for (int j = 0 ; j < 20 ; j++){
        cout << "\u2550";                                                                       /*up line*/
    }
    cout << "\u2557  " << endl;                                                                 /*up-right corner*/
    bringToMiddle ();
    cout << "  \u2551     \033[38;5;120mᴍᴀɪɴ ᴍᴇɴᴜ      ";                                       /*left line*/
    cout << "\033[38;5;60m\u2551" << endl;                                                      /*right line*/
    bringToMiddle();
    cout << "  \u255A";                                                                         /*down-left corner*/
    for (int j = 0 ; j < 20 ; j++){
        cout << "\u2550";                                                                       /*down line*/
    }
    cout << "\u255D  ";                                                                         /*down-right corner*/
    char userInput;
    userInput = getch ();
    if (userInput){
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
}

void losingFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo ();
    int num = rand () % 9 + 1;              /*printing sentences randomly*/
    switch (num){
    case 1:
        cout << "          \033[38;5;63mᴛʜᴀᴛ ᴍɪɴᴇ ᴅɪᴅɴ’ᴛ ᴇᴠᴇɴ ᴛʀʏ ᴛᴏ ʜɪᴅᴇ ᴀɴᴅ ʏᴏᴜ sᴛɪʟʟ sᴛᴇᴘᴘᴇᴅ ᴏɴ ɪᴛ. ɢʀᴇᴀᴛ ᴊᴏʙ." << endl;
        break;
    case 2:
        cout << "            \033[38;5;63mᴅɪᴅ ʏᴏᴜ ᴇᴠᴇɴ ᴛʀʏ? ᴛʜᴇ ᴍɪɴᴇs ᴊᴜsᴛ ᴡᴀᴛᴄʜᴇᴅ ʏᴏᴜ ᴡᴀʟᴋ sᴛʀᴀɪɢʜᴛ ɪɴᴛᴏ ᴛʜᴇᴍ." << endl;
        break;
    case 3:
        cout << "        \033[38;5;63mᴏʜ, ʏᴏᴜ ᴛʜᴏᴜɢʜᴛ ʏᴏᴜ ᴡᴇʀᴇ sʟɪᴄᴋ? ɴᴀʜ, ᴛʜᴀᴛ ᴍɪɴᴇ sᴀᴡ ʏᴏᴜ ᴄᴏᴍɪɴɢ ғʀᴏᴍ ᴀ ᴍɪʟᴇ ᴀᴡᴀʏ." << endl;
        break;
    case 4:
        cout << "          \033[38;5;63mʀᴇsᴛ ɪɴ ᴘɪᴇᴄᴇs. ᴛʜᴇ ᴍɪɴᴇғɪᴇʟᴅ ᴡɪɴs ᴛʜɪs ʀᴏᴜɴᴅ – ʏᴏᴜ ᴅɪᴅɴ’ᴛ sᴛᴀɴᴅ ᴀ ᴄʜᴀɴᴄᴇ." << endl;
        break;
    case 5:
        cout << "        \033[38;5;63mᴍɪɴᴇsᴡᴇᴇᴘᴇʀ? ᴍᴏʀᴇ ʟɪᴋᴇ ᴍɪɴᴇs-sᴇᴇᴋᴇʀ. ʏᴏᴜ ғᴏᴜɴᴅ ᴇᴠᴇʀʏ ᴍɪɴᴇ ʙᴜᴛ ᴛʜᴇ ʀɪɢʜᴛ ᴘᴀᴛʜ." << endl;
        break;
    case 6:
        cout << "              \033[38;5;63msᴋɪʟʟ ɪssᴜᴇ ᴅᴇᴛᴇᴄᴛᴇᴅ. ᴍɪɴᴇs 1-ʏᴏᴜ 0. ʙᴇᴛᴛᴇʀ ʟᴜᴄᴋ ɴᴇxᴛ ᴛɪᴍᴇ (ᴍᴀʏʙᴇ)" << endl;
        break;
    case 7:
        cout << "                  \033[38;5;63mᴏʜ, ʏᴏᴜ ʟɪᴋᴇ ᴇxᴘʟᴏsɪᴏɴs? ᴄᴀᴜsᴇ ᴛʜᴀᴛ’s ᴀʟʟ ɪ’ᴍ sᴇᴇɪɴɢ ʜᴇʀᴇ." << endl;
        break;
    case 8:
        cout << "             \033[38;5;63mᴛʜᴇ ᴍɪɴᴇ ᴡᴀs ʟɪᴛᴇʀᴀʟʟʏ ʀɪɢʜᴛ ᴛʜᴇʀᴇ. ᴅɪᴅ ʏᴏᴜ ᴛʜɪɴᴋ ɪᴛ ᴡᴀs ᴅᴇᴄᴏʀᴀᴛɪᴏɴ?" << endl;
        break;
    case 9:
        cout << "             \033[38;5;63mᴛʜᴇ ᴍɪɴᴇғɪᴇʟᴅ ᴅɪᴅɴ’ᴛ sᴡᴇᴇᴘ ʏᴏᴜ. ʏᴏᴜ sᴡᴇᴘᴛ ʏᴏᴜʀsᴇʟғ. ᴄʟᴏᴡɴ ʙᴇʜᴀᴠɪᴏʀ." << endl;
        break;
    case 10:
        cout << "              \033[38;5;63mɪғ ʏᴏᴜ ʟɪᴋᴇ ᴛᴏ sᴛᴀʀᴛ ᴀ ɴᴇᴡ ɢᴀᴍᴇ (ɴᴏᴛ ʀᴇᴄᴏᴍᴍᴇɴᴅᴇᴅ) ɢᴏ ᴛᴏ ᴍᴀɪɴ ᴍᴇɴᴜ." << endl;
        break;
    }

    bringToMiddle ();
    cout << "  \033[38;5;60m\u2554";                            /*up-left corner*/
    for (int j = 0 ; j < 20 ; j++){
        cout << "\u2550";                                       /*up line*/
    }
    cout << "\u2557  " << endl;                                 /*up-right corner*/
    bringToMiddle ();
    cout << "  \u2551     \033[38;5;120mᴍᴀɪɴ ᴍᴇɴᴜ      ";       /*left line*/
    cout << "\033[38;5;60m\u2551" << endl;                      /*right line*/
    bringToMiddle();
    cout << "  \u255A";                                         /*down-left corner*/
    for (int j = 0 ; j < 20 ; j++){
        cout << "\u2550";                                       /*down line*/
    }
    cout << "\u255D  ";                                         /*down-right corner*/

    char userInput;
    userInput = getch ();
    if (userInput){
        mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
    }
}

void howToPlay (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    logo();
    bringToMiddleSmall();
    cout << "\033[38;5;60m\u2554\u2550\033[38;5;57m HOW TO PLAY \033[38;5;60m";                                 /*up-left corner*/
    for (int i = 0 ; i < 23 ; i++){
        cout << "\u2550";                                                                                       /*up line*/
    }
    cout << "\u2557" << endl;                                                                                   /*up-right corner*/
    bringToMiddleSmall();
    cout << "\u2551                                     \u2551" << endl;                                        /*left and right line*/
    bringToMiddleSmall();
    cout << "\u2551 \033[38;5;63mᴜsᴇ WASD ᴛᴏ ᴍᴏᴠᴇ ʙᴇᴛᴡᴇᴇɴ ʜᴏᴜsᴇs,    \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall();
    cout << "\u2551 \033[38;5;63mᴘʀᴇss 'K' ᴛᴏ ᴜɴʟᴏᴄᴋ ᴛʜᴇ ᴄᴇʟʟs,      \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall();
    cout << "\u2551 \033[38;5;63mᴘʀᴇss 'L' ᴛᴏ ғʟᴀɢ ᴛʜᴇᴍ, ᴀɴᴅ ɪғ ʏᴏᴜ  \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall();
    cout << "\u2551 \033[38;5;63mᴅᴏɴ'ᴛ ᴋɴᴏᴡ ᴀʙᴏᴜᴛ ᴛʜᴇ ɢᴀᴍᴇ's ʟᴏɢɪᴄ,  \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall();
    cout << "\u2551 \033[38;5;63mɢᴏᴏɢʟᴇ ɪs ᴛʜᴇʀᴇ ғᴏʀ ʏᴏᴜ!            \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall();
    cout << "\u2551                                     \u2551" << endl;                                        /*left and right line*/
    bringToMiddleSmall();
    cout << "\u2551            \u250c";                                                                         /*left line + up-left corner done box*/
    
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2500";                                                                                       /*up line done box*/
    }
    cout << "\u2510             \u2551" << endl;                                                                /*up-right corner done box + right line*/
    bringToMiddleSmall();
    cout << "\u2551            \u2502   \033[38;5;120mᴅᴏɴᴇ   \033[38;5;60m\u2502             \u2551" << endl;    /*body of done box*/
    bringToMiddleSmall();
    cout << "\u2551            \u2514";                                                                         /*left line + down-left corner done box*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2500";                                                                                       /*down line done box*/
    }
    cout << "\u2518             \u2551" << endl;                                                                 /*down-right corner + right line*/
    bringToMiddleSmall();
    cout << "\u2551                                     \u2551" << endl;                                        /*left and right line*/
    bringToMiddleSmall();
    cout << "\u255A";                                       /*down-left corner*/
    for (int i = 0 ; i < 37 ; i++){                         /*down line*/
        cout << "\u2550";
    }
    cout << "\u255D";                                       /*down-right corner*/
    getch ();
    mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
}

void leadreBoardFront (int& place, int& length, int& width, int& x, int& y, bool& firstClick, char** cells, char** userChoices, int& bombs, bool& youLost, char& letter, bool& pressingEnter, string& name, int& nameSize, int& newGameOrNot, int& settingLocation, int& saveGameOrNot, int& flags, int& score, bool& youWon, int& users, int& duration){
    struct userDatas {
        string name;
        int nameSize;
        int score;
        int time;
    };

    ifstream userDatasFile ("userDatasWon.txt");
    userDatas* players = new userDatas [users];
    if (userDatasFile.is_open()){
        for (int i = 0 ; i < users ; i++){
            userDatasFile >> players [i].name;
            userDatasFile >> players [i].nameSize;
            userDatasFile >> players [i].score;
            userDatasFile >> players [i].time;
        }
    }
    else {
        cout << "unable yo open userDatasWon.txt";
    }
    
    string nameTemp;
    int nameSizeTemp;
    int scoreTemp;
    int timeTemp;
    while (true){
        int changes = 0;
        for (int i = 0 ; i < users ; i++){
            if (i != users - 1 && players [i].score < players [i + 1].score){
                nameTemp = players [i].name;
                nameSizeTemp = players [i].nameSize;
                scoreTemp = players [i].score;
                timeTemp = players [i].time;
                players [i].name = players [i + 1].name;
                players [i].nameSize = players [i + 1].nameSize;
                players [i].score = players [i + 1].score;
                players [i].time = players [i + 1].time;
                players [i + 1].name = nameTemp;
                players [i + 1].nameSize = nameSizeTemp;
                players [i + 1].score = scoreTemp;
                players [i + 1].time = timeTemp;
                changes++;
            }
        }
        if (changes == 0){
            break;
        }
    }

    while (true){
        int changes = 0;
        for (int i = 0 ; i < users ; i++){
            if (i != users - 1 && players[i].score != 0 && players [i].score == players [i + 1].score && players[i].time > players[i + 1].time){
                nameTemp = players [i].name;
                nameSizeTemp = players [i].nameSize;
                scoreTemp = players [i].score;
                timeTemp = players [i].time;
                players [i].name = players [i + 1].name;
                players [i].nameSize = players [i + 1].nameSize;
                players [i].score = players [i + 1].score;
                players [i].time = players [i + 1].time;
                players [i + 1].name = nameTemp;
                players [i + 1].nameSize = nameSizeTemp;
                players [i + 1].score = scoreTemp;
                players [i + 1].time = timeTemp;
                changes++;
            }
        }
        if (changes == 0){
            break;
        }
    }
    while (true){
        int changes = 0;
        for (int i = 0 ; i < users ; i++){
            if (i != users - 1 && players[i].score == 0 && players[i].time < players[i + 1].time){
                nameTemp = players [i].name;
                nameSizeTemp = players [i].nameSize;
                scoreTemp = players [i].score;
                timeTemp = players [i].time;
                players [i].name = players [i + 1].name;
                players [i].nameSize = players [i + 1].nameSize;
                players [i].score = players [i + 1].score;
                players [i].time = players [i + 1].time;
                players [i + 1].name = nameTemp;
                players [i + 1].nameSize = nameSizeTemp;
                players [i + 1].score = scoreTemp;
                players [i + 1].time = timeTemp;
                changes++;
            }
        }
        if (changes == 0){
            break;
        }
    }
    
    logo ();
    bringToMiddleSmall();
    cout << "\033[38;5;60m\u2554";                  /*up-left corner*/
    for (int i = 0 ; i < 37 ; i++){
        cout << "\u2550";                           /*name up line*/
    }
    cout << "\u2564";                               /*name border*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                           /*score up line*/
    }
    cout << "\u2564";                               /*score border*/
    for (int i = 0 ; i < 10 ; i++){
        cout << "\u2550";                           /*time up line*/
    }
    cout << "\u2557" << endl;                       /*up right corner*/
    bringToMiddleSmall ();
    cout << "\u2551 \033[38;5;57mNAME                                \033[38;5;60m\u2502 \033[38;5;57mSCORE    \033[38;5;60m\u2502 \033[38;5;57mTIME(s)  \033[38;5;60m\u2551" << endl;
    bringToMiddleSmall ();
    cout << "\u255F";                               /*left line*/
    for (int i = 0 ; i < 37 ; i++){                 /*name lower line*/
        cout << "\u2500";
    }
    cout << "\u253C";
    for (int i = 0 ; i < 10 ; i++){                 /*score lower line*/
        cout << "\u2500";
    }
    cout << "\u253C";
    for (int i = 0 ; i < 10 ; i++){                 /*time lower line*/
        cout << "\u2500";
    }
    cout << "\u2562" << endl;
    for (int i = 0 ; i < users ; i++){
        bringToMiddleSmall();
        cout << "\u2551 \033[38;5;63m" << players [i].name;
        for (int j = 0 ; j < 36 - players [i].nameSize ; j++){
            cout << " ";
        }
        cout << "\033[38;5;60m\u2502 \033[38;5;63m" << players[i].score;
        if (players[i].score < 10){
            cout << "        ";
        }
        else if (players[i].score > 9 && players[i].score < 100){
            cout << "       ";
        }
        else if (players[i].score > 99 && players[i].score < 1000){
            cout << "      ";
        }
        else if (players[i].score > 999){
            cout << "     ";
        }
        cout << "\033[38;5;60m\u2502 \033[38;5;63m" << players[i].time;
        if (players[i].time < 10){
            cout << "        ";
        }
        else if (players[i].time > 9 && players[i].time < 100){
            cout << "       ";
        }
        else if (players[i].time > 99 && players[i].time < 1000){
            cout << "      ";
        }
        else {
            cout << "     ";
        }
        cout << "\033[38;5;60m\u2551" << endl;
        if (i != users - 1){
            bringToMiddleSmall();
            cout << "╟─────────────────────────────────────┼──────────┼──────────╢" << endl;
        }
    }
    bringToMiddleSmall();
    cout << "╚═════════════════════════════════════╧══════════╧══════════╝";
    getch ();
    mainMenu (place, length, width, x, y, firstClick, cells, userChoices, bombs, youLost, letter, pressingEnter, name, nameSize, newGameOrNot, settingLocation, saveGameOrNot, flags, score, youWon, users, duration);
}

void startTimer(){
    startTime = chrono::high_resolution_clock::now();
}

void stopTimer(int& duration){
    auto endTime = chrono::high_resolution_clock::now();
    elapsedTime = endTime - startTime;
    duration = elapsedTime.count();
}