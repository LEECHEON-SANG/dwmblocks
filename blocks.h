//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
    /*Icon*/ /*Command*/ /*Update Interval*/ /*Update Signal*/
    {"", "wpctl get-volume @DEFAULT_AUDIO_SINK@ | awk '{if ($3 == \"[MUTED]\") printf \"^c#0d0d0d^^b#f7768e^  Muted ^d^\"; else printf \"^c#0d0d0d^^b#7aa2f7^  %.0f%% ^d^\", $2 * 100}'", 0, 10},
    {"", "awk '{printf \"^c#0d0d0d^^b#9ece6a^  %s%% ^d^\", $1}' /sys/class/power_supply/BAT1/capacity", 30, 0},
    {"", "free -h | awk '/^Mem/ {printf \"^c#0d0d0d^^b#bb9af7^  %s/%s ^d^\", $3, $2}'", 10, 0},
    {"", "date '+^c#0d0d0d^^b#7dcfff^  %b %d (%a) %H:%M ^d^'", 60, 0},
};
// sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
