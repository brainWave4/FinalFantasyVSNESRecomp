/*
    This mod localizes from a given resource.
*/

#include <stdio.h>
#include "mod_runtime.h"

static void activate_loc(void) {
    fprintf(stdout, "My First Localizer is active!\n");
    fflush(stdout);
}

SNES_MOD_CONSTRUCTOR(register_loc) {
    (void)snes_mod_register_activation_plugin(
        "ffv.localize_resource.startup", activate_loc);
}