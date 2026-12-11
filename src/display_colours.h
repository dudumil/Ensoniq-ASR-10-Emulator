// Colours of the display (View > Colour): the lit segments of the VFD (on the LCD: the original is
// the purple module, the others light the pixels in that colour on a black background), and the accent of the
// panel and of the options page (the legends printed in blue on the ASR-10: Input Level, Volume,
// the parameter numbers, the section names...), which follows the display colour.
#pragma once
#include <cstdint>
#include <cstring>
#include <string>

struct DisplayColour { const char *key, *name; uint32_t vfd, accent; };
static const DisplayColour DISPLAY_COLOURS[] = {   // (plain C++11: also included by the Objective-C++ menu code)
    { "cyan",   "Original",        0x6ff5ea, 0x3f9bd0 },
    { "red",    "Red",             0xff4b3e, 0xd9483d },
    { "yellow", "Yellow",          0xffe45a, 0xd8be48 },
    { "green",  "Green",           0x6cff7e, 0x4cbc66 },
    { "blue",   "Blue",            0x5aa6ff, 0x4a80dc },
    { "pink",   "Pink",            0xff78c8, 0xe070b8 },
    { "white",  "White",           0xf0f3f6, 0xe4e5e7 },
    { "orange", "Orange",          0xffa040, 0xdc8a3a },
    { "purple", "Purple",          0xbc86ff, 0x9a72dc },
};
static const int N_DISPLAY_COLOURS = (int)(sizeof DISPLAY_COLOURS / sizeof DISPLAY_COLOURS[0]);
static inline const DisplayColour &display_colour(int i) { return DISPLAY_COLOURS[i >= 0 && i < N_DISPLAY_COLOURS ? i : 0]; }
static inline int display_colour_index(const std::string &key) {
    for (int i = 0; i < N_DISPLAY_COLOURS; i++) if (key == DISPLAY_COLOURS[i].key) return i;
    return 0;
}
