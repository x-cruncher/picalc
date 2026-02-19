#include <string>

#define FORMULA "Chudnovsky Algorithm"
#define XCRUNCHER_VERSION "v1.0.0"
#define STRSEP " "

typedef std::string str;
typedef long double ldbl;
typedef double dbl;

class APPInfo{
    private:
        str APP_DEVS = "@HopedCrown";
        str XCRUNCHER_WEBSITE = "https://x-cruncher.github.io/";
        str APP_VERSION_FLAGS = "WIP";
        str APP_VERSION = APP_VERSION_FLAGS + STRSEP + "XCRUNCHER"+STRSEP+XCRUNCHER_VERSION;
    public:
        str getVersion(){
            return APP_VERSION;
        };
        str getFormulaName(){
            return FORMULA;
        };
        str getFormulaDesc(){
            return "The Chudnovsky algorithm is a fast method for calculating the digits of pi. It is based on the work of the Chudnovsky brothers, who developed it in the late 20th century. The algorithm uses a rapidly converging series to compute pi to a high degree of precision, making it one of the most efficient methods for calculating pi.";
        };
        str getCredits(){return APP_DEVS + ", Ramanujan, and Chudnovsky brothers for the development of the formula.";};
        str getWebsite(){return XCRUNCHER_WEBSITE;};
};

str LETTER_LIST = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ~`!@#$%^&*()+_-={}|:<;>?[,./']";
