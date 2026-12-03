#include <iostream>
#include <string>
using namespace std;

int main()
{
   
    const int SIZE = 21;
    const string romanNumerals[SIZE] = {
        "",      // 0 (unused)
        "I", "II", "III", "IV", "V",
        "VI", "VII", "VIII", "IX", "X",
        "XI", "XII", "XIII", "XIV", "XV",
        "XVI", "XVII", "XVIII", "XIX", "XX"
    };

    int number;

    cout << "Roman Numeral Converter\n";
    cout << "-----------------------\n";

    do
    {
        cout << "\nEnter a number between 1 and 20 (0 to quit): ";
        cin >> number;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a whole number.\n";
            number = -1;   // keep the loop going
            continue;
        }

        if (number >= 1 && number <= 20)
        {
            cout << number << " in Roman numerals is "
                << romanNumerals[number] << endl;
        }
        else if (number != 0)
        {
            cout << "Error: the number must be between 1 and 20.\n";
        }

    } while (number != 0);

    cout << "\nGoodbye!\n";

    return 0;
}