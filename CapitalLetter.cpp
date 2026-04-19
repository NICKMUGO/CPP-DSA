#include <iostream>
using namespace std;

string checkChar(char c){
    if(c >= 'A' && c <= 'Z'){
        return "Capital Letter";
    }else if(c >= 'a' && c <= 'z'){
        return "Small Letter";
    }
    else {
        return "Not a Letter";
    }
}

int main(){
    char c;

    cout << "Enter a character: ";
    cin >> c;
    string result =checkChar(c);
    cout << result << endl;
    return 0;
}