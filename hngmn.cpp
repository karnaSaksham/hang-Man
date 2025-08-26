#include <iostream>
#include <cstring>
#include <cstdlib>
#include <ctime>

using namespace std;

class running {
public:

    int score;
    int level;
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

    void levels() {
        cout<<"Enter the difficulty (Hard, MId, Easy) : ";
        cin>>level;
        
        if(level == 1) {
            score = 4;
        } else if(level == 2) {
            score = 5;
        } else if(level == 3) {
            score = 7;
        }
    }
    
    running() {
        srand(time(0));
        string chosenWord;
        bool generated = false;
        levels();
        
        while(!generated) {
            int index = rand() % lenOfWordList;
            string word = word_list[index];
            
            if(score == 4 && word.length() >= 7 || score == 5 && word.length() <= 5 || score == 7 && word.length() <= 4) {
                chosenWord = word;
                generated = true;
                break;
            }
        }
        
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
            cout << "\t\t\t\t\t\t\t\tO" << endl;
        } else if (score == 3) {
            cout << "\t\t\t\t\t\t\t\tO" << endl;
            cout << "\t\t\t\t\t\t\t\t|" << endl;
        } else if (score == 2) {
            cout << "\t\t\t\t\t\t\t\t O" << endl;
            cout << "\t\t\t\t\t\t\t\t |" << endl;
            cout << "\t\t\t\t\t\t\t\t/|\\" << endl;
        } else if (score == 1) {
            cout << "\t\t\t\t\t\t\t\t O" << endl;
            cout << "\t\t\t\t\t\t\t\t |" << endl;
            cout << "\t\t\t\t\t\t\t\t/|\\" << endl;
            cout << "\t\t\t\t\t\t\t\t|" << endl;
        } else if (score == 0) {
            cout << "\t\t\t\t\t\t\t\t O" << endl;
            cout << "\t\t\t\t\t\t\t\t |" << endl;
            cout << "\t\t\t\t\t\t\t\t/|\\" << endl;
            cout << "\t\t\t\t\t\t\t\t |" << endl;
            cout << "\t\t\t\t\t\t\t\t/ \\" << endl;
        
            cout << "\t\t\t\t\t\t\t\t\nDEAD" << endl;
            dead = true;
        }


    }

    void getting_inp() {
        
        char alpha;
        bool found = false;
        cout << "\nEnter an alphabet: ";
        cout << "\nEnter '!' for hint: ";
        cin >> alpha;

        for (int i = 0; i < strlen(WordToChar); i++) {
            if (alpha == WordToChar[i]) {
                emptySpc[i] = alpha;
                found = true;
            }
        }
        
        if(alpha == '!') {
            getting_hint();
        }

        if (!found) {
            score--;
        }

        display_MALE();
        cout<<endl<<"SCORE :- "<<score<<endl;
    }
    
    void getting_hint() {
        int indexing_the_hint_var = rand() % strlen(WordToChar);
        emptySpc[indexing_the_hint_var] = WordToChar[indexing_the_hint_var];
        cout<<emptySpc<<endl;
        
        /*bool shit;
        
        for(int i=0; i<strlen(WordToChar); i++) {
            if(emptySpc[i] != '_') {
                shit = true;
            }
        }
        if(level = 1) {
            if(shit != false) {
                score++;
            }
        }*/
      /*  if(getting_inp.alpha == '!') {
            char idkArray[100];
            int lengthforchosenword = strlen(idkArray, running.chosenword.c_str());
            char get_random_for_hint = rand() % lengthforchosenword;
        }*/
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

