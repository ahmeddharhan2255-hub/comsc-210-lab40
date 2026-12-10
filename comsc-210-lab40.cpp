//COMSC-210 | Lab 40 | Ahmad Dharhan

#include <iostream>
#include <algorithm>
#include <queue>
#include <unordered_map>
#include <fstream>
#include <string>

using namespace std;

//Struct Definition
struct Song{
    int songID;
    string name;
    string artist;
    int year;
};

int main(){

    int CHOICE = 0;

    //File Reading into Hash Table
    ifstream file("records.txt");

    unordered_map<int, Song> hash_table;

    if(!file.is_open()){
        cout << "Error! File could not be opened" << endl;
        return 1;
    }

    string line;
    Song s;

    //Using a temp class to read data in hash table
    while(file >> s.songID){
        file.ignore();

        getline(file, s.name, ',' );
        getline(file, s.artist,',');

        file >> s.year;

        hash_table[s.songID] = s;
    }

    while(CHOICE != 6){
        cout << "-----------------" << endl;
        cout << "PlayList Options" << endl;
        cout << "-----------------" << endl;
        
        cout << "1. Look Up Song" << endl;
        cout << "2. " << endl;
        cout << "3. " << endl;
        cout << "4. " << endl;
        cout << "5. " << endl;

        cout << "Enter Choice: ";
        cin >> CHOICE;

        switch(CHOICE){
            case(1):

            case(2):

            case(3):

            case(4):

            case(5):

            case(6):
                cout << "Exiting Playlist!" << endl;
                return 0;

            default:
                cout << "You entered an invalid choice! Try Again" << endl;
        }
    }

}
