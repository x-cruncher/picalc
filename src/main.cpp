#include "assets/asset.hpp"
#include <iostream>
#include <cstdlib>
#include <ncurses.h>



void init(){
    initscr();
}

void text(int x, int y, str text){
    mvprintw(y, x, "%s", text.c_str());
}

void write(str text){
    printw("%s", text.c_str());
}
template <typename any>
any input(str prompt, str inputflag){return input(prompt.c_str(), inputflag.c_str());}
template <typename any>
any input(const char* prompt, const char* inputflag){
    if (strcmp(inputflag,"str")){
        printw("%s", prompt);
        char buffer[256];
        getstr(buffer);
        return std::string(buffer);
    } else if (strcmp(inputflag,"int")){
        printw("%s", prompt);
        int value;
        scanw("%d", &value);
        return value;
    } else if (strcmp(inputflag,"dbl")){
        printw("%s", prompt);
        double value;
        scanw("%lf", &value);
        return value;
    } else if(strcmp(inputflag,"chr")){
        printw("%s", prompt);
        char value;
        scanw("%c", &value);
        return value;
    } else if(strcmp(inputflag,"lint")){
        printw("%s", prompt);
        long int value;
        scanw("%li", &value);
        return value;
    } else if(strcmp(inputflag, "llint")){
        printw("%s", prompt);
        long long int value;
        scanw("%lli", &value);
        return value;
    } else if(strcmp(inputflag, "uint")){
        printw("%s", prompt);
        unsigned int value;
        scanw("%u", &value);
        return value;
    } else {
        printw("Invalid input flag: %s", inputflag);
        return any(); // Return default-constructed any type
    }
}

void cls(){
    clear();
}

void ls() {
    // \n moves the cursor to the start of the next line
    printw("\nPress Enter to Exit..."); 
    
    // Refresh is required to push the changes to the physical terminal
    refresh(); 
    
    // Wait for the Enter key (key code 10 or 13 depending on terminal)
    while(getch() != '\n'); 
}

void Intro(){
    write("Welcome to XCRUNCHER, a high-precision pi calculator using the Chudnovsky algorithm.");
    write("This application is designed to compute pi to a high degree of precision, leveraging the efficiency of the Chudnovsky algorithm.");
    char entered = input<char>("Leave Screen? (y/n): ","chr");
    if (entered == 'y' || entered == 'Y') {
        return ;
    } else {
        cls();
        Intro();
    }
}

int main(){
    init();
    Intro();
    return 0;
}