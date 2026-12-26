#include "cli.h"

#include <errno.h>
#include <getopt.h>
#include <stdio.h>

cli_arguments cli_parse_arguments(const char* const argv[], const int argc) {
    errno = 0;
    cli_arguments args = {
        .output = OUTPUT_X11,
    };

    int opt = -1;
    opterr = 0;  // Suppress getopt's built-in invalid opt message
    while ((opt = getopt(argc, (char* const*)argv, "d0h")) != -1) {
        switch (opt) {
            case 'd':
                args.output = OUTPUT_LINES;
                break;
            case '0':
                args.output = OUTPUT_NUL;
                break;
            case '?':
                (void)fprintf(stderr, "error: unknown option `-%c'\n", optopt);
                // fall through
            case 'h':
                // fall through
            default:
                (void)fprintf(stderr, "usage: %s [-d | -0]\n", BINARY);
                errno = 1;
        }
    }

    return args;
}
