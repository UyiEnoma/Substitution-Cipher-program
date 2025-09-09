
#include <iostream>
#include <string>

char decryption(char ch) {
    ch = std::tolower(ch);

    switch (ch) {
    case 'r': return 'e';
    case 'b': return 't';
    case 'p': return 'h';
    case 'm': return 'a';
    case 'i': return 's';
    case 'w': return 'i';
    case 'k': return 'n';
    case 'j': return 'o';
    case 'v': return 'c';
    case 'y': return 'm';
    case 'u': return 'r';
    case 'n': return 'u';
    case 'x': return 'f';
    case 'd': return 'd';
    case 't': return 'y';
    case 'l': return 'b';
    case 'q': return 'k';
    case 'h': return 'l';
    case 's': return 'p';
    case 'o': return 'g';
    case 'c': return 'w';
    case 'a': return 'x';
    case 'f': return 'q';
    case 'e': return 'v';
    case 'g': return 'z';
    case 'z': return 'q';
    default: return ch;
    }
}

int main()
{
    int letterCount[26] = {0};
    int totalLetters = 0;
    std::string cypherText;
    //cypher text
    cypherText = "lrvmnir bpr sumvbwvr jx bpr lmiwv yjeryrkbi jx qmbm wi "
        "bpr xjvni mkd ymibrut jx irhx wi bpr riirkvr jx "
        "ymbinlmtmipw utn qmumbr dj w ipmhh but bj rhnvwdmbr bpr "
        "yjeryrkbi jx bpr qmbm mvvjudwko bj yt wkbrusurbmbwjk "
        "lmird jk xjubt trmui jx ibndt "
        "wb wi kjb mk rmit bmiq bj rashmwk rmvp yjeryrkb mkd wbi "
        "iwokwxwvmkvr mkd ijyr ynib urymwk nkrashmwkrd bj ower m "
        "vjyshrbr rashmkmbwjk jkr cjnhd pmer bj lr fnmhwxwrd mkd "
        "wkiswurd bj invp mk rabrkb bpmb pr vjnhd urmvp bpr ibmbr "
        "jx rkhwopbrkrd ywkd vmsmlhr jx urvjokwgwko ijnkdhrii "
        "ijnkd mkd ipmsrhrii ipmsr w dj kjb drry ytirhx bpr xwkmh "
        "mnbpjuwbt lnb yt rasruwrkvr cwbp qmbm pmi hrxb kj djnlb "
        "bpmb bpr xjhhjcwko wi bpr sujsru msshwvmbwjk mkd "
        "wkbrusurbmbwjk w jxxru yt bprjuwri wk bpr pjsr bpmb bpr "
        "riirkvr jx jqwkmcmk qmumbr cwhh urymwk wkbmvb";
    
   //frequency of each letter in the alphabet
    double frequencyA = 0.0817;
    double frequencyB = 0.0150;
    double frequencyC = 0.0278;
    double frequencyD = 0.0425;
    double frequencyE = 0.1270;
    double frequencyF = 0.0223;
    double frequencyG = 0.0202;
    double frequencyH = 0.0609;
    double frequencyI = 0.0697;
    double frequencyJ = 0.0015;
    double frequencyK = 0.0077;
    double frequencyL = 0.0403;
    double frequencyM = 0.0241;
    double frequencyN = 0.0675;
    double frequencyO = 0.0751;
    double frequencyP = 0.0193;
    double frequencyQ = 0.0010;
    double frequencyR = 0.0599;
    double frequencyS = 0.0633;
    double frequencyT = 0.0906;
    double frequencyU = 0.0276;
    double frequencyV = 0.0098;
    double frequencyW = 0.0236;
    double frequencyX = 0.0015;
    double frequencyY = 0.0197;
    double frequencyZ = 0.0007;

    std::cout <<"Orignial Encrypted Text:\n\n" <<  cypherText << std::endl;
    std::cout << "\n";
    for(char ch : cypherText){ //(int i = 0; i <cpyherText.length(); ++i
        if (std::isalpha(ch)) {
            int index = ch - 'a';
            letterCount[index]++;
            totalLetters++;
        }
       
    }
    //decryption
    std::string decrypted = "";
    for (char ch : cypherText) { //(int i = 0; i <cpyherText.length(); ++i
        if (std::isalpha(ch)) {
            char decryptedChar = decryption(ch);
            decrypted += decryptedChar;
        }
        else {
            decrypted += ch;
        }

    }
    std::cout << "Changes to the decryption are: \n\n" << decrypted << std::endl;
   // std::cout << "Letter Frequencies in CypherText: \n";
    /*for (int i = 0; i < 26; ++i) {
        char letter = 'a' + i;
        int count = letterCount[i];
        double percent = (double)count / totalLetters * 100;

        std::cout << letter << " : " << count << " (";

    }*/

    return 0;
}



