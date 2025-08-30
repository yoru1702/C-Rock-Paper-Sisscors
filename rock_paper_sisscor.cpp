#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

string getComputerChoice();
string calChoice(string &playerchoice , string &computerchoice);

int main(){
    string playerchoice;
    string computerchoice;

    srand(time(0));

    do{
        cout << setfill('=') << setw(20) << "" << endl;
        cout << "Menu" << endl;
        cout << setfill('=') << setw(20) << "" << endl;
        cout << "1. Rock" << endl;
        cout << "2. Paper" << endl;
        cout << "3. Scissors" << endl;
        cout << "4. Exit" << endl;
        cout << setfill('=') << setw(20) << "" << endl;
        cout << "Enter Choice (or type 'Exit' to quit): ";
        cin >> playerchoice;

        if(playerchoice == "Exit"){
            break;  // ใช้ break แทน return 0
        }

        computerchoice = getComputerChoice();
        cout << "Your Choice: " << playerchoice << endl;
        cout << "Computer's Choice: " << computerchoice << endl;
        cout << calChoice(playerchoice, computerchoice) << endl;
    } while (true);
    return 0;
}

string getComputerChoice(){
    int choiceNum = (rand() % 3) + 1;  // ใช้ random number
    if(choiceNum == 1){
        return "Rock"; // เมื่อ choiceNum == 1 ส่งค่ากลับไปคือ Rock
    } else if(choiceNum == 2){
        return "Paper"; // เมื่อ choiceNum == 2 ส่งค่ากลับไปคือ Paper
    } else {
        return "Scissors"; // เมื่อไม่เข้าเงื่อนไขที่กล่าวด้านบน ส่งค่ากลับไปคือ Scissors
    }
}
string calChoice(const string &playerchoice, string &computerchoice){ // การตั้ง const คือ หากรับค่ามายังไงค่าที่ส่งมากับส่งกลับไปต้องเหมือนกันเปลี่ยนแปลงไม่ได้ แต่ & คือการเปลี่ยนแปลงค่า ตัวแปรแ้ลวส่งกลัลไป
    if(playerchoice == computerchoice){
        return "It's a Draw";
    } else if(playerchoice == "Rock" && computerchoice == "Scissors"){
        return "You Win!";
    } else if(playerchoice == "Paper" && computerchoice == "Rock"){
        return "You Win!";
    } else if(playerchoice == "Scissors" && computerchoice == "Paper"){
        return "You Win!";
    } else {
        return "You Lose. Try again!";
    }
}