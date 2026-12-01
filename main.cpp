#include <iostream>
using namespace std;

int main()
{
    string name;
    char choice;
    char continue_voting;
    int president_choice;

    int bongbong_votes = 0;
    int duterte_votes = 0;

    bool canVote = false;

    do
    {
        cout << "\n===== VOTER REGISTRATION =====\n";
        cout << "ENTER YOUR NAME: ";
        cin >> name;


        for (int i = 0; i < name.length(); i++)
        {
            name[i] = tolower(name[i]);
        }


        if (name == "fabros" ||  name == "alex" ||
            name == "ron" || name == "razhelle")
        {
            cout << "YOU'RE IN THE LIST!\n";
            cout << "Your can Vote!\n";
            canVote = true;
        }
        else
        {
            cout << "YOUR NAME IS NOT IN THE LIST!\n";
            cout << "DO YOU WANT TO REGISTER? (Y/N): ";
            cin >> choice;

            if (choice == 'Y' || choice == 'y')
            {
                cout << "ENTER YOUR  NAME THAT YOU WANT TO REGISTER: ";
                cin >> name;

                cout << "YOUR NAME IS REGISTERED!\n";
                canVote = true;
            }
            else
            {
                cout << "REGISTRATION CANCELLED!\n";
                canVote = false;
            }
        }


        if (canVote == true)
        {
            cout << "\n===== VOTING =====\n";
            cout << "1 - BONG BONG MARCOS\n";
            cout << "2 - RODRIGO DUTERTE\n";

            cout << "\nENTER YOUR CHOICE: ";
            cin >> president_choice;

            if (president_choice == 1)
            {
                bongbong_votes++;
                cout << "\nYOUR VOTE HAS BEEN RECORDED!\n";
            }
            else if (president_choice == 2)
            {
                duterte_votes++;
                cout << "\nYOUR VOTE HAS BEEN RECORDED!\n";
            }
            else
            {
                cout << "\nINVALID CHOICE!\n";
            }
        }

        cout << "\nDO YOU WANT ANOTHER VOTER? (Y/N): ";
        cin >> continue_voting;

    }
    while (continue_voting == 'Y' || continue_voting == 'y');


    cout << "\n\n===== FINAL VOTING RESULTS =====\n";

    cout << "BONG BONG MARCOS: "
         << bongbong_votes << " VOTES\n";

    cout << "RODRIGO DUTERTE: "
         << duterte_votes << " VOTES\n";

    cout << "\nTOTAL VOTES: "
         << bongbong_votes + duterte_votes << endl;

    cout << "\nTHANK YOU!\n";

    return 0;
}
