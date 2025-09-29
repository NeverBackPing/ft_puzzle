#include <ncurses.h>


int main(void) 
{
    WINDOW *haut;
    
    initscr();
    cbreak();
    noecho();

    haut = newwin(3, 3, 0, 0); // RAW 5, COL , position (1,1)
    
    //box(haut, 0, 0);            // bordure standard

    mvwprintw(haut, 0, 0 , "1");
    
    refresh();                   // rafraîchir stdscr
    wrefresh(haut);              // afficher la fenêtre
    
    getch();
    delwin(haut);
    endwin();
    
    return 0;
}
