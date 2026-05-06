#include <iostream>
#include <cstdlib>


int main(int argc, char* argv[]){
    // Init variables
    bool capitals = false;
    bool digits = false;
    bool symbols = false;
    int length = 12;
    bool generate = true;
    std::string passwd = "";

    // loop through arguments
    for(int i = 1; i < argc; i++){
        // covert argument to a string
        std::string arg = argv[i];

        // logic
        if (arg == "-l" || arg == "--length"){
            try {
                // get next argument and convert it to int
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
            // help menu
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
            // if argument entered is not found
             std::cout << "Argument " << arg << " not valid " << std::endl;
             generate = false;

        }
    }

    // default character pool
    std::string charList = "abcdefghijklmnopqrstuvwxyz";
    // add to character pool depending on arguments user put in
    if(capitals) charList.append("ABCDEFGHIJKLMNOPQRSTUVWXYZ");
    if(digits) charList.append("0123456789");
    if(symbols) charList.append("!@#$%^&*()-_=+[]{};:,.<>?/");

    // changes random seed every second
    srand(time(0));

    // gets a random string from charList and appends it to passwd
    if(generate){
        for(int i = 0; i < length; i++){
            passwd += (charList[rand() % charList.length()]);
        }
    }
    
    // display the password
    std::cout << passwd << std::endl;

    return 0;
}

