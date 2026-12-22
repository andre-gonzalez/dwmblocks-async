#ifndef CLI_H
#define CLI_H

typedef enum {
    OUTPUT_X11,    // X root window name
    OUTPUT_LINES,  // stdout, a line for each status, to debug
    OUTPUT_NUL,    // stdout, a zero byte after each status, for a bar
} output_mode;

typedef struct {
    output_mode output;
} cli_arguments;

cli_arguments cli_parse_arguments(const char* const argv[], const int argc);

#endif  // CLI_H
