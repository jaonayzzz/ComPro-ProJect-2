#include <iostream>
#include<cmath>
#include <vector>
#include <string>
using namespace std;
struct Flower {
    int id;
    string name;
    string meaning;
    int price;
    string occasion;
};

struct Container {
    string type;
    string size;
    int minF;
    int maxF;
    int basePrice;
};

vector<Flower> flowerList = {
    {1, "Red Rose", "True love Romance Passion", 50, "Love & Care"},
    {2, "White Rose", "Purity Sincerity Respect", 50, "Condolences"},
    {3, "Pink Rose", "Sweetness Admiration Gratitude", 50, "Love & Care"},
    {4, "Yellow Rose", "Friendship Joy Encouragement", 50, "Congratulations"},
    {5, "Red Tulip", "True love Confession", 100, "Love & Care"},
    {6, "White Tulip", "Forgiveness Peace", 100, "Condolences"},
    {7, "Yellow Tulip", "Happiness Cheerfulness", 100, "Congratulations"},
    {8, "Sunflower", "Positivity Hope Loyal love", 40, "Congratulations"},
    {9, "Lavender", "Calmness Relaxation Gentle love", 80, "Love & Care"},
    {10, "White Daisy", "Innocence Kindness New beginnings", 25, "Congratulations"},
    {11, "Yellow Daisy", "Cheerfulness Friendship", 25, "Congratulations"},
    {12, "Blue Hydrangea", "Understanding Deep emotions", 150, "Love & Care"},
    {13, "Pink Hydrangea", "Love Sweetness Warmth", 150, "Love & Care"},
    {14, "White Hydrangea", "Sincerity Elegance", 150, "Condolences"},
    {15, "White Lily", "Purity Elegance Respect", 120, "Condolences"},
    {16, "Pink Lily", "Love Tenderness", 120, "Love & Care"},
    {17, "Red Carnation", "Deep love Admiration", 40, "Love & Care"},
    {18, "Pink Carnation", "Gratitude Affection", 40, "Congratulations"},
    {19, "White Carnation", "Respect Remembrance", 40, "Condolences"},
    {20, "Lotus", "Peace Purity Spirituality", 20, "Condolences"},
    {21, "Jasmine", "Pure love Gratitude", 10, "Love & Care"},
    {22, "Purple Orchid", "Luxury Respect Charm", 80, "Congratulations"},
    {23, "White Orchid", "Elegance Sincerity", 80, "Condolences"},
    {24, "Pink Peony", "Romance Happy love", 250, "Love & Care"},
    {25, "Red Peony", "Prosperity Honor Good fortune", 250, "Congratulations"},
    {26, "White Chrysanthemum", "Condolence Respect Peace", 40, "Condolences"},
    {27, "Yellow Chrysanthemum", "Encouragement Longevity Good wishes", 40, "Congratulations"},
    {28, "Red Dahlia", "Strength Lasting love", 60, "Love & Care"},
    {29, "Purple Dahlia", "Elegance Mystery Charm", 60, "Congratulations"},
    {30, "Red Poppy", "Remembrance Bravery", 100, "Condolences"},
    {31, "Purple Iris", "Hope Good news Trust", 120, "Congratulations"},
    {32, "Red Anemone", "Deep love Strong feelings", 150, "Love & Care"},
    {33, "White Anemone", "Sincerity Calmness", 150, "Condolences"},
    {34, "Marigold", "Prosperity Luck Success", 15, "Congratulations"},
    {35, "Forget-me-not", "Remembrance True memories", 100, "Love & Care"},
    {36, "Chamomile", "Comfort Calm Gentleness", 80, "Love & Care"}
};

vector<Container> containerList = {
    {"Vase", "S", 1, 3, 29},
    {"Vase", "M", 4, 5, 69},
    {"Vase", "L", 6, 7, 99},
    {"Bouquet", "S", 3, 6, 19},
    {"Bouquet", "M", 7, 10, 29},
    {"Bouquet", "L", 11, 15, 39},
    {"Basket", "M", 10, 15, 69},
    {"Basket", "L", 16, 23, 119}
};
int main(){
    int MLimit,choice,JaeTaCHo,sizeChoice;
    string targetOccasion = ""; string selectedType = ""; string selectedSize = "";
    Container selectedContainer;
    bool foundContainer = false;
    cout << "1.Jar 2.Basket 3.Bonquet :" ;
    cin >> JaeTaCHo;
    switch (JaeTaCHo) {
    case 1: selectedType = "Vase"; break;
    case 2: selectedType = "Basket"; break;
    case 3: selectedType = "Bouquet"; break;
    }
    cout << "Balabce:" ;
    cin >> MLimit;
    cout << "Select Occasion (1-3):" << endl;
    cout << "1: Love & Care" << endl;
    cout << "2: Congratulations" << endl;
    cout << "3: Condolences" << endl;
    cout << "Enter number: ";
    cin >> choice;
    if (JaeTaCHo == 2) { // Basket
        cout << "Choose size 1.M or 2.L : ";
        cin >> sizeChoice;
        selectedSize = (sizeChoice == 1) ? "M" : "L";
    } 
    else { // Vase หรือ Bouquet
        cout << "Choose size 1.S, 2.M or 3.L : ";
        cin >> sizeChoice;
        if (sizeChoice == 1) selectedSize = "S";
        else if (sizeChoice == 2) selectedSize = "M";
        else selectedSize = "L";
    }
    
    switch (choice) {
        case 1: targetOccasion = "Love & Care"; break;
        case 2: targetOccasion = "Congratulations"; break;
        case 3: targetOccasion = "Condolences"; break;
        default:
            cout << "Invalid choice! Defaulting to Love & Care." << endl;
            targetOccasion = "Love & Care";
            break;
    }
    vector<Flower> pool;
    for (const auto& f : flowerList) {
        if (f.occasion == targetOccasion) {
            pool.push_back(f);
        }
    }

    cout << "\n--- Flowers in Pool (" << targetOccasion << ") ---" << endl;
    if (pool.empty()) {
        cout << "No flowers found for this occasion." << endl;
    } else {
        for (const auto& f : pool) {
            cout << "- " << f.name << " (Price: " << f.price << ")" << endl;
        }
        cout << "Total flowers available: " << pool.size() << endl;
    }
    for (const auto& c : containerList) {
    if (c.type == selectedType && c.size == selectedSize) {
        selectedContainer = c;
        foundContainer = true;
        break;
    }
}

    if (foundContainer) {
        cout << "\nSelected: " << selectedContainer.type << " Size " << selectedContainer.size << endl;
        cout << "Price: " << selectedContainer.basePrice << " | Flowers: " << selectedContainer.minF << "-" << selectedContainer.maxF << endl;
    int flowerBudget = MLimit - selectedContainer.basePrice;
    cout << "Budget remaining for flowers: " << flowerBudget << endl;
    }
    else {
    cout << "Error: Container not found!" << endl;
    }
    return 0;
}
