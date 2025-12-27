#include <iostream>
using namespace std;


class Board
{
public:
    char cell1 = '1', cell2 = '2', cell3 = '3', cell4 = '4', cell5 = '5', cell6 = '6', cell7 = '7', cell8 = '8', cell9 = '9';

   
    void displayBoard()
    {
        cout<<"| "<<cell1<<" | "<<cell2<<" | "<<cell3<<" |"<<endl;
        cout << "----+---+----" << endl;
        cout<<"| "<<cell4<<" | "<<cell5<<" | "<<cell6<<" |"<<endl;
        cout << "----+---+----" << endl;
        cout<<"| "<<cell7<<" | "<<cell8<<" | "<<cell9<<" |"<<endl;
    }

    void updateCell(int pos, char symbol)
    {
        switch (pos)
        {
            case 1: cell1 = symbol;
                break;
            case 2: cell2 = symbol;
                break;
            case 3: cell3 = symbol;
                break;
            case 4: cell4 = symbol;
                break;
            case 5: cell5 = symbol;
                break;
            case 6: cell6 = symbol;
                break;
            case 7: cell7 = symbol;
                break;
            case 8: cell8 = symbol;
                break;
            case 9: cell9 = symbol;
                break;
        }
    }
    bool isEmpty(int pos) // modified function with a switch statement
    {
        switch(pos)
        {
            case 1: return cell1 != 'X' && cell1 != 'O';
            case 2: return cell2 != 'X' && cell2 != 'O';
            case 3: return cell3 != 'X' && cell3 != 'O';
            case 4: return cell4 != 'X' && cell4 != 'O';
            case 5: return cell5 != 'X' && cell5 != 'O';
            case 6: return cell6 != 'X' && cell6 != 'O';
            case 7: return cell7 != 'X' && cell7 != 'O';
            case 8: return cell8 != 'X' && cell8 != 'O';
            case 9: return cell9 != 'X' && cell9 != 'O';
            default: return false;
        }
    }

    char checkWin()
    {
        if (cell1 == cell2 && cell2 == cell3)
            return cell1;
        if (cell4 == cell5 && cell5 == cell6) 
            return cell4;
        if (cell7 == cell8 && cell8 == cell9) 
            return cell7;
        if (cell1 == cell4 && cell4 == cell7) 
            return cell1;
        if (cell2 == cell5 && cell5 == cell8) 
            return cell2;
        if (cell3 == cell6 && cell6 == cell9) 
            return cell3;
        if (cell1 == cell5 && cell5 == cell9) 
            return cell1;
        if (cell3 == cell5 && cell5 == cell7) 
            return cell3;
        else
            return 'N'; // to mean no winner
    }
    
    bool isFull() 
    {
        return !(cell1 == '1' || cell2 == '2' || cell3 == '3' || cell4 == '4' || cell5 == '5' || cell6 == '6' || cell7 == '7' || cell8 == '8' || cell9 == '9');
    }


};


class Game
{
public:

    Board GameBoard;
    char currentPlayer;
    Game()
    {
        currentPlayer = 'X';
    }
    void start()
    {
        char winner = 'N';
        while (!GameBoard.isFull()) // changed condition to check if board is full
        {
            GameBoard.displayBoard();
            cout<<"Player "<<currentPlayer<<", choose a position (1-9): ";
            int pos;
            

            while(!(cin>>pos) || (pos < 1 || pos > 9) || !GameBoard.isEmpty(pos)) //this is where i made the change, i forgot to use the isempty function
            {
                cin.clear();
                cin.ignore();
                system("cls");
                GameBoard.displayBoard();
                cout<<"Invalid move. Try again: \n";
                continue;
            }

            system("cls");

            GameBoard.updateCell(pos, currentPlayer);
            winner = GameBoard.checkWin();

            if(winner != 'N')
            {
                GameBoard.displayBoard();
                cout<<"Player "<<currentPlayer<<" wins! \n";
                return;
            }
            if(GameBoard.isFull())
            {
                GameBoard.displayBoard();
                cout<<"Its a draw! \n";
                return;
            }

            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';    
        }
    }
    void playAgain()
    {
        Game game;
        int num;
        cout<<"Do you wish to play again, press 1 to play again and any other key to exit:";
        cin>>num;
        if(num==1)
        {
            while(num == 1)
                game.start();
        }else{
            return;
        }
    }
    
};


int main()
{ 
    Game game;
    game.start();
    game.playAgain();
    return 0;
}