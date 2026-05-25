//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
    {"", "nettraf", 3, 16},
    {"", "battery", 5, 0},
    {"", "volume", 1, 10},
    {"", "clock", 60, 1},
    {"", "internet", 5, 4},
    {"", "cputemp", 5, 1},
    {"", "cpu", 5, 1},
    {"", "memory", 5, 1},
};

//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
