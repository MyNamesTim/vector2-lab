// Name : Timothy Nakev
// Date : 5/14/2026
// Program Name : Vectors Part 2 Lab
// Extra : Uppercase Words

#include <iostream>
#include <cctype>
#include <vector>
#include <string>

using namespace std;

int main() {
    //print
    vector<string> cars = {"Dallara P217", "Ferrari 499P", "Porsche 919 Hybrid Evo", "Cadillac V-Series.R GTP"};
    cout << "Original vector is ";
    for(vector<string>::iterator i = cars.begin();i!=cars.end();i++) {
        cout << *i << endl;
    }

    //insert
    cars.insert(cars.begin()+2, "Aston Martin Valkyrie AMR-LMH");

    cout << "\nNew string is";
    for(vector<string>::iterator i = cars.begin();i!=cars.end();i++) {
        cout << *i << endl;
    }

    //removal
    cars.erase(cars.begin()+3);

    cout << "After removal is ";
    for(vector<string>::iterator i = cars.begin();i!=cars.end();i++) {
        cout << *i << endl;
    }

    //extra
    cout << "In uppercase is ";
    for(vector<string>::iterator i = cars.begin();i!=cars.end();i++) {
        string word = *i;
        for(int i=0;i<word.length();i++) {
            word[i]=toupper(word[i]);
        }
        cout<<word<<endl;
    }
    return 0;
}