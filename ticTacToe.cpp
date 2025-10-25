#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

string hLine = "-------";
string vertLine1 = "| | | |";
string vertLine2 = "| | | |";
string vertLine3 = "| | | |";

char play1 = 'x';
char play2 = 'o';
char play;

string player;
string player1;
string player2;
string winner;



//print board
void printBoard(){
   cout << endl;
   cout << hLine << endl;
   cout << vertLine1 << endl;
   cout << hLine << endl;
   cout << vertLine2 << endl;
   cout << hLine << endl;
   cout << vertLine3 << endl;
   cout << hLine << endl;
}



//1 player turn
void playTurn(string player1, char play1){
   
   //variables
   int col, row; 
   player = player1;
   play = play1;
   

   cout << "\n" << player << " is up." << endl;
      
   //1 play round
   cout << "Enter the column and row you will play in: " << endl;
   cout << "Column (1-3): ";
   cin >> col;
   cout << "Row (1-3): ";
   cin >> row;
   
   while(row<1 || row>3 || col<1 || col>3)
   {
      cout << "Invalid input. Try again." << endl;
      cout << "Enter the column and row you will play in: " << endl;
      cout << "Column (1-3): ";
      cin >> col;
      cout << "Row (1-3): ";
      cin >> row;
   
   }
   
   bool j = false;
   do
   {
   
      if (row == 1)
      {
         if (col == 1 && vertLine1.at(1)==' '){
            vertLine1.at(1)=play; 
            j=false;}
         else if (col == 2 && vertLine1.at(3)==' '){
            vertLine1.at(3)=play; 
            j=false;}
         else if (col == 3 && vertLine1.at(5)==' '){
            vertLine1.at(5)=play; 
            j=false;}
         else
         {
            cout << "\nThat space is already taken. Try again " << player << ".\n" << endl;
            cout << "Enter the column and row you will play in: " << endl;
            cout << "Column (1-3): ";
            cin >> col;
            cout << "Row (1-3): ";
            cin >> row;
            j = true;
         }

         
      }
      
      else if (row == 2)
      {
         if (col == 1 && vertLine2.at(1)==' '){
            vertLine2.at(1)=play; 
            j=false;}
         else if (col == 2 && vertLine2.at(3)==' '){
            vertLine2.at(3)=play; 
            j=false;}
         else if (col == 3 && vertLine2.at(5)==' '){
            vertLine2.at(5)=play; 
            j=false;}
         else
         {
            cout << "\nThat space is already taken. Try again " << player << ".\n" << endl;
            cout << "Enter the column and row you will play in: " << endl;
            cout << "Column (1-3): ";
            cin >> col;
            cout << "Row (1-3): ";
            cin >> row;
            j = true;
         }

         
      }
      
      else if (row == 3)
      {
         if (col == 1 && vertLine3.at(1)==' '){
            vertLine3.at(1)=play; 
            j=false;}
         else if (col == 2 && vertLine3.at(3)==' '){
            vertLine3.at(3)=play; 
            j=false;}
         else if (col == 3 && vertLine3.at(5)==' '){
            vertLine3.at(5)=play; 
            j=false;}
         else
         {
            cout << "\nThat space is already taken. Try again " << player << ".\n" << endl;
            cout << "Enter the column and row you will play in: " << endl;
            cout << "Column (1-3): ";
            cin >> col;
            cout << "Row (1-3): ";
            cin >> row;
            j = true;
         }

         
      }
   }while(j);
}


bool checkWin(){
 //check horizontal wins
   
   //x horizontal wins
   if (vertLine1.at(1) == 'x' && vertLine1.at(3) == 'x' && vertLine1.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine2.at(1) == 'x' && vertLine2.at(3) == 'x' && vertLine2.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine3.at(1) == 'x' && vertLine3.at(3) == 'x' && vertLine3.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   //o horizontal wins
   else if (vertLine1.at(1) == 'o' && vertLine1.at(3) == 'o' && vertLine1.at(5) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
   else if (vertLine2.at(1) == 'o' && vertLine2.at(3) == 'o' && vertLine2.at(5) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
   else if (vertLine3.at(1) == 'o' && vertLine3.at(3) == 'o' && vertLine3.at(5) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
 //check vertical wins
   //x check
   else if (vertLine1.at(1) == 'x' && vertLine2.at(1) == 'x' && vertLine3.at(1) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine1.at(3) == 'x' && vertLine2.at(3) == 'x' && vertLine3.at(3) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine1.at(5) == 'x' && vertLine2.at(5) == 'x' && vertLine3.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   //o vertical wins
   else if (vertLine1.at(1) == 'o' && vertLine2.at(1) == 'o' && vertLine3.at(1) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
   else if (vertLine1.at(3) == 'o' && vertLine2.at(3) == 'o' && vertLine3.at(3) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
   else if (vertLine1.at(5) == 'o' && vertLine2.at(5) == 'o' && vertLine3.at(5) == 'o')
   {
      cout << player2 << " has won (o).";
      return true;
   }
 //check diagnol wins
   else if (vertLine1.at(1) == 'x' && vertLine2.at(3) == 'x' && vertLine3.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine3.at(1) == 'x' && vertLine2.at(3) == 'x' && vertLine1.at(5) == 'x')
   {
      cout << player1 << " has won (x).";
      return true;
   }
   else if (vertLine1.at(1) == 'o' && vertLine2.at(3) == 'o' && vertLine3.at(5) == 'o')
   {
      cout << player1 << " has won (o).";
      return true;
   }
   else if (vertLine3.at(1) == 'o' && vertLine2.at(3) == 'o' && vertLine1.at(5) == 'o')
   {
      cout << player1 << " has won (o).";
      return true;
   }
   else
      return false;

 
}

//Check draw
bool checkDraw (){
   if (vertLine1.at(1) == ' ' || vertLine1.at(3) == ' ' || vertLine1.at(5) == ' ' ||
       vertLine2.at(1) == ' ' || vertLine2.at(3) == ' ' || vertLine2.at(5) == ' ' ||
       vertLine3.at(1) == ' ' || vertLine3.at(3) == ' ' || vertLine3.at(5) == ' ')
      return false;
   else
      return true;
   
}




int main()
{
   //variables
   int col, row;
   bool gameOver = false;
   bool draw = false;
      
   //start of game info
   cout << "Welcome to Tic-Tac-Toe. Enter each player's name below" << endl;
   cout << "Player 1: ";
   cin >> player1;
   cout << "Player 2: ";
   cin >> player2;
   
   int i = 1;
   while (gameOver == false){
      
      //1 player turn
      if (i%2 == 1)
         playTurn(player1, play1);
      else 
         playTurn(player2, play2);
   
      //print gameboard
      printBoard();
      
      //check if game ended
      if (checkWin() == true)
         gameOver = true;
      else if (checkDraw() == true)
      {
         cout << "This game is a draw.";
         gameOver = true;
      }
         
      i++;
   
   }
   
   cout << "\nThank for playing!" << endl;
   
      
   
   return 0;
}
