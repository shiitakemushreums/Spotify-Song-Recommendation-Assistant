#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Spotify Song Recommendation Assistant\n";
     // Display options available
    cout << "What do you feel like listening to today?:\n";
    cout << "1. Pop\n";
    cout << "2. Rock\n";
    cout << "3. R&B\n";
    cout << "4. Indie\n";
    cout << "5. Rap\n";
    cout << "Enter your choice (1-5): ";
     // Ask the user to type their choice
    cin >> choice;

    cout << "\nHere's a playlist we curated just for you:\n";

    if (choice == 1) {
        //Display pop playlist
        cout << "1. Nobody's Son – Sabrina Carpenter\n";
        cout << "2. Getaway Car – Taylor Swift\n";
        cout << "3. Jealous Type - Doja Cat\n";
    }
    else if (choice == 2) {
        //Display rock playlist
        cout << "1. Stay Away from My Friends - Pierce the Veil\n";
        cout << "2. My Immortal - Evanescense\n";
        cout << "3. Girl with One Eye - Florence + The Machine\n";
    }
    else if (choice == 3) {
        //Display R&B playlist
        cout << "1. peter pan. - Brent Faiyaz\n";
        cout << "2. All I Want + In Pursuit - Mariah the Scientist\n";
        cout << "3. Have a Baby (With Me) - Daniel Caesar\n";
    }
    else if (choice == 4) {
        //Display indie playlist
        cout << "1. All Eyes on Me - Bo Burnham\n";
        cout << "2. Puppy Dog - Dreamer Boy\n";
        cout << "3. forwards beckon rebound - Adrienne Lenker\n";
    }
    else if (choice == 5) {
        //Display rap playlist
        cout << "1. LV Sandals - Esdeekid, fakemink, Rico Ace\n";
        cout << "2. XOXO - Feng\n";
        cout << "3. Love Me More - Trippie Redd\n";
    }
    else {
        //For inputs other than numbers 1-5
        cout << "Invalid choice. Please run the program again and select 1-5." << endl;
    }

    return 0; 
}
