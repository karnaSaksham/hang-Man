#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>

using namespace std;

class running {
public:

    int score = 5;
    char WordToChar[100];
    char emptySpc[100];
    bool dead = false;

    static const int lengthForWordList = 100;
    string word_list[lengthForWordList] = {
        "apple", "banana", "cherry", "dragonfruit", "elderberry", "fig", "grape", "honeydew",
        "kiwi", "lemon", "mango", "nectarine", "orange", "papaya", "quince", "raspberry",
        "strawberry", "tangerine", "ugli", "vanilla", "watermelon", "xigua", "yam", "zucchini",
        "avocado", "blackberry", "blueberry", "cantaloupe", "date", "eggplant", "guava",
        "hazelnut", "iceberg", "jackfruit", "kumquat", "lime", "mulberry", "olive", "peach",
        "pineapple", "plum", "radish", "spinach", "tomato", "turnip", "walnut", "zebrafruit",
        "anchovy", "basil", "carrot", "dill", "endive", "fennel", "ginger", "horseradish",
        "jalapeno", "kale", "lettuce", "mint", "nutmeg", "oregano", "parsley", "quinoa",
        "rosemary", "sage", "thyme", "ume", "vinegar", "wasabi", "xanthan", "yeast", "zest",
        "aloe", "broccoli", "cauliflower", "daikon", "edamame", "fava", "gourd", "hops",
        "indigo", "jicama", "kelp", "leek", "mustard", "onion", "pepper", "rutabaga",
        "shallot", "tofu", "urad", "vermicelli", "wheat", "xocolatl", "yuzu", "zatar"
    };

    int lenOfWordList = sizeof(word_list) / sizeof(word_list[0]);

    running() {
        srand(time(0));
        int index = rand() % lenOfWordList;
        string chosenWord = word_list[index];
        cout<<"\n"<<chosenWord<<endl;
        strcpy(WordToChar, chosenWord.c_str());
        strcpy(emptySpc, chosenWord.c_str());

        int wordLength = strlen(WordToChar);

        for (int i = 0; i < wordLength; i++) {
            emptySpc[i] = '_';
        }
        emptySpc[wordLength] = '\0';
    }
    
    void checkWIn() {
        if (strcmp(WordToChar, emptySpc) == 0) {
            cout << "You win";
            dead = true;
        }
    }

    void display() {
        cout << emptySpc << endl;
    }
        /* O       <-- Face
           |       <-- Neck
          /|\\     <-- Chest & Hands (arms out)
           |       <-- Stomach / Waist
          / \\     <-- Legs*/
    void display_MALE() {
        if (score == 4) {
            cout << "O" << endl;
        } else if (score == 3) {
            cout << " O" << endl;
            cout << " |" << endl;
        } else if (score == 2) {
            cout << " O" << endl;
            cout << " |" << endl;
            cout << "/|\\ " << endl;
        } else if (score == 1) {
            cout << " O" << endl;
            cout << " |" << endl;
            cout << "/|\\ " << endl;
            cout << " |" << endl;
        } else if (score == 0) {
            cout << " O" << endl;
            cout << " |" << endl;
            cout << "/|\\ " << endl;
            cout << " |" << endl;
            cout << "/ \\"<<endl;
            
            cout<<"\nDEAD"<<endl;
            dead = true;
        }
    }

    void getting_inp() {
        
        char alpha;
        bool found = false;
        cout << "\nEnter an alphabet: ";
        cin >> alpha;

        for (int i = 0; i < strlen(WordToChar); i++) {
            if (alpha == WordToChar[i]) {
                emptySpc[i] = alpha;
                found = true;
            }
        }

        if (!found) {
            score--;
        }

        display_MALE();
    }
};

int main() {
    running run;
    while (!run.dead) {
        run.display();
        run.getting_inp();
        run.checkWIn();
    }
    return 0;
}

