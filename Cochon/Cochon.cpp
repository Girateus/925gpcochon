
#include <iostream>

int main()
{
    int playerOne = 0;
    //int playerTwo = 0;
    int diceResult = 0;
    char exitOrNot = 'n';

    do
    {

        srand(time(nullptr));
        diceResult = 1 + rand() % 6;

        std::cout << "DICE = " << diceResult << std::endl;

        //condition stop partie
        if (diceResult == 1)
        {
            playerOne = 0;
        }
        else
        {
            playerOne += diceResult;
            std::cout << "SCORE =" << playerOne << std::endl;
        }

        if (diceResult == 1 || playerOne > 20)
        {
            std::cout << "Game over !!" << std::endl;
        }
        else
        {
            std::cout << "Do you want to exit ?" << std::endl;
            std::cin >> exitOrNot;
        }

        /*if (diceResult == 1)
        {
            //lose
            playerOne = 0;
            // Game over
            std::cout << "Game over !! " << std::endl;
            break;
        }
        else 
        {
            playerOne += diceResult;
            if (playerOne > 20)
            {
                //partie terminer
                std::cout << "SCORE =" << playerOne << std::endl;
                std::cout << "Game over !!" << std::endl;
                break;
            }
        }*/
        

       //std::cout << "SCORE =" << playerOne << std::endl;


       


    }
    while (exitOrNot != 'y' && diceResult != 1 && playerOne <= 20);
}
