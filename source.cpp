#include <string>
#include <iostream>
#include <fstream>
#include <array>

using namespace std;
//#############################################
//###############   Variables   ###############
#pragma region //##############################

#pragma endregion //###########################

//#############################################
//###############   functions   ###############
#pragma region //##############################
string get_raw_code(string code_input){
    string code_decomposed = "";
    for (int i = 0; i < code_input.length(); i++){
        if (code_input[i] != '\n'){
            code_decomposed += code_input[i];
        }
    }
    return code_decomposed;
}

void print(string _string){
    cout << _string+"\n";
}

bool in_string(string substr, string mystr){
    
    bool checking = true;
    int count = 0;
    
    for (int i = 0; i < mystr.length(); i++){
        checking = true;
        for (int j = 0; j < substr.length(); j++){
            if (mystr[i] == substr[j] && checking){
                count += 1;
                checking = false;
            }
        }
        if (checking){
            count = 0;
        }
        if (count == substr.length()){
            return true;
        }
    }
    return false;
}

int parse_code_rules(string code_input){
    string ifstatement = "if";

    int pos = 0;
    string instruction_found = "";
    int sizer = 0;
    char speller = 0;
    
    while (pos != code_input.length()){
        while (!in_string({speller}, ";} \n")){
            speller = code_input[pos+sizer];
            if (pos+sizer < code_input.length()){
                sizer ++;
            }else{
                speller = ';';
            }
        }

        if (instruction_found == "if"){
            print("if found");
        }

        print(instruction_found);
        speller = 0;
        
        if (sizer != 0){
            pos += sizer-1;
            sizer = 0;
        }

        pos += 1;
    }
    return 1;
}//*/

string open_file(string filename){
    ifstream content(filename);
    string val = "";
    string reader = "";

    if (!content.is_open()){
        val = "An error has occurred while opening your file";
    }else{
        while (getline(content, reader)){
            val += reader+"\n";
        }
    }

    return val;
}

string hear(){
    string val;
    getline(cin, val);
    return val;
}
#pragma endregion //###########################

//#############################################
//##############   Main method   ##############
#pragma region //##############################
int main(){
    //print("Write which .pmz file I will open:");
    //string src = hear();if (checking)
    string src = "test.pmz";
    string full_code = open_file(src);
    
    parse_code_rules(get_raw_code(full_code));
    
    return 0;
}
#pragma endregion //###########################