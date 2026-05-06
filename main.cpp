#include <iostream>
#include <cstdlib>


int main(int argc, char* argv[]){
    bool capitals = false;
    bool digits = false;
    bool symbols = false;
    int length = 12;
    bool generate = true;

    std::string passwd = "";

    for(int i = 1; i < argc; i++){
        std::string arg = argv[i];

        if (arg == "-l" || arg == "--length"){
            try {
                length = std::stoi(argv[++i]);
            }
            catch(const std::exception& e) {
                std::cout << "wrong length argument" << std::endl;
                generate = false;
                return 1;
            }
        }
        else if (arg == "-s" || arg == "--symbols"){
            symbols = true;
        }
        else if(arg == "-d" || arg == "--digits"){
            digits = true;
        }
        else if(arg == "-c" || arg == "--capitals"){
            capitals = true;
        }
        else if(arg == "-h" || arg == "--help"){
           std::cout
            << "Usage:" << std::endl
            << "-l, --length <number>   sets password length (default: 12)" << std::endl
            << "-d, --digits            include digits" << std::endl
            << "-c, --capitals          include capital letters" << std::endl
            << "-s, --symbols           include symbols" << std::endl
            << "-h, --help              shows this menu" << std::endl;
            generate = false;

        }
        else{
            return 0;
        }
    }

    std::string charList = "abcdefghijklmnopqrstuvwxyz";
    if(capitals) charList.append("ABCDEFGHIJKLMNOPQRSTUVWXYZ");
    if(digits) charList.append("0123456789");
    if(symbols) charList.append("!@#$%^&*()-_=+[]{};:,.<>?/");

    srand(time(0));
    if(generate){
        for(int i = 0; i < length; i++){
            passwd += (charList[rand() % charList.length()]);
        }
    }
    
    
    std::cout << passwd << std::endl;

    return 0;
}

