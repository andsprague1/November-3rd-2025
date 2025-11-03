// November 3rd 2025.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdio>
#include<string>

using namespace std;

int intro();
void displayOptions();

int calculateDamage(int);

void declareWinner(int, int);

int main()
{
    //Display options;
    int goblinHP = 100;
    int playerHP = 100;
    srand(time(0));

    intro();
    
    while (goblinHP > 0 && playerHP > 0)
    {
        displayOptions();
        
        int options;
        cin >> options;

        if (options == 1)
        {
            cout << "You swing at it and it swings back\n";
            goblinHP -= calculateDamage(0);
            playerHP -= calculateDamage(0);
        }
        if (options == 2)
        {
            cout << "You swing Hard at the monster\n";
            goblinHP -= calculateDamage(10);
            cout << "But the monster swings back harder";
            playerHP -= calculateDamage(10);

        }

        cout << "The clash has ended\n";
        cout << "MonsterHP:" << goblinHP << endl;
        cout << "playerHP:" << playerHP << endl;

    }

    declareWinner(playerHP, goblinHP);

    cout << "Player HP is" << playerHP;

    return 0;
}

void displayOptions()
{
    cout << "What do you wish to do?\n";
    cout << "1. Attack\n";
    cout << "2. Attack hard\n";
    cout << "3. Dodge\n";
    cout << "4. block\n";
    cout << "5. run\n";
}

void declareWinner(int playerHP, int monsterHP)
{
    if (playerHP <= 0)
    {

        cout << "The battle is over....\n";
        cout << "The player has fallen....\n";
    }
    else if (monsterHP <= 0)
    {
        cout << "At the end of the conflict\n";
        cout << "The player is victorious!!\n";
    }
    playerHP = 2000;
    cout << "playerHP in function:" << playerHP << endl;
}

int calculateDamage(int modifier)
{
    return rand() % 10 + 1+ modifier;
}


int intro()
{
    cout << "You have encounter a monster in the laberyinth\n";
    cout << "It bears down on you with roaring and stuff\n";
    cout << "You engage in battol....\n";
    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
