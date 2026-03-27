#include <iostream>
#include <string>

using namespace std;

class Hero {
protected:
    string heroName;
    string heroClass;
    int healthPoints;
    int basePower;
    int experienceLevel;

public:
    Hero(string name, string type, int health, int power, int exp) {
        heroName = name;
        heroClass = type;
        healthPoints = health;
        basePower = power;
        experienceLevel = exp;
    }

    virtual double calculateAttackDamage() = 0;
    virtual double calculateDefensePower() = 0;

    void displayWelcomeMessage() {
        cout << "\n=== Welcome to Fantasy Battle Arena ===\n";
    }

    void displayCoreStats() {
        cout << "\nHero: " << heroName;
        cout << "\nClass: " << heroClass;
        cout << "\nHealth: " << healthPoints;
        cout << "\nPower: " << basePower;
        cout << "\nExperience: " << experienceLevel << endl;
    }
};

class Warrior : public Hero {
private:
    string primaryWeapon;
    int armorRating;
    int battleRage;

public:
    Warrior(string name, int health, int power, int exp, string weapon, int armor, int rage)
        : Hero(name, "Warrior", health, power, exp) {
        primaryWeapon = weapon;
        armorRating = armor;
        battleRage = rage;
    }

    double calculateAttackDamage() override {
        return basePower + battleRage;
    }

    double calculateDefensePower() override {
        return armorRating;
    }

    void displaySpecialTraits() {
        cout << "Weapon: " << primaryWeapon << endl;
        cout << "Armor: " << armorRating << endl;
        cout << "Rage Level: " << battleRage << endl;
    }
};

class Mage : public Hero {
private:
    string signatureSpell;
    int manaReserve;
    double magicMultiplier;

public:
    Mage(string name, int health, int power, int exp, string spell, int mana, double multiplier)
        : Hero(name, "Mage", health, power, exp) {
        signatureSpell = spell;
        manaReserve = mana;
        magicMultiplier = multiplier;
    }

    double calculateAttackDamage() override {
        return (basePower * magicMultiplier) + manaReserve;
    }

    double calculateDefensePower() override {
        return manaReserve * 0.5;
    }

    void displaySpecialTraits() {
        cout << "Spell: " << signatureSpell << endl;
        cout << "Mana: " << manaReserve << endl;
        cout << "Magic Multiplier: " << magicMultiplier << "x" << endl;
    }
};

class Archer : public Hero {
private:
    string bowType;
    int arrowCount;
    double aimAccuracy;

public:
    Archer(string name, int health, int power, int exp, string bow, int arrows, double accuracy)
        : Hero(name, "Archer", health, power, exp) {
        bowType = bow;
        arrowCount = arrows;
        aimAccuracy = accuracy;
    }

    double calculateAttackDamage() override {
        return (basePower * aimAccuracy) + arrowCount;
    }

    double calculateDefensePower() override {
        return aimAccuracy * 10;
    }

    void displaySpecialTraits() {
        cout << "Bow: " << bowType << endl;
        cout << "Arrows: " << arrowCount << endl;
        cout << "Accuracy: " << (aimAccuracy * 100) << "%" << endl;
    }
};

int main() {
    Warrior thor("Thor", 100, 50, 20, "Axe", 40, 30);
    Mage merlin("Merlin", 80, 40, 25, "Fireball", 60, 1.5);
    Archer robin("Robin", 90, 45, 22, "Longbow", 50, 0.8);

    thor.displayWelcomeMessage();

    thor.displayCoreStats();
    thor.displaySpecialTraits();
    cout << "Total Attack: " << thor.calculateAttackDamage() << endl;
    cout << "Total Defense: " << thor.calculateDefensePower() << endl;

    merlin.displayCoreStats();
    merlin.displaySpecialTraits();
    cout << "Total Attack: " << merlin.calculateAttackDamage() << endl;
    cout << "Total Defense: " << merlin.calculateDefensePower() << endl;

    robin.displayCoreStats();
    robin.displaySpecialTraits();
    cout << "Total Attack: " << robin.calculateAttackDamage() << endl;
    cout << "Total Defense: " << robin.calculateDefensePower() << endl;

    double thorAtk = thor.calculateAttackDamage();
    double merlinAtk = merlin.calculateAttackDamage();
    double robinAtk = robin.calculateAttackDamage();

    cout << "\n=== Battle Analysis ===\n";

    if (thorAtk > merlinAtk && thorAtk > robinAtk) {
        cout << "The Warrior dominates with the highest attack damage!\n";
    } else if (merlinAtk > robinAtk) {
        cout << "The Mage's mystical power yields the highest attack damage!\n";
    } else {
        cout << "The Archer's precision results in the highest attack damage!\n";
    }

    return 0;
}
