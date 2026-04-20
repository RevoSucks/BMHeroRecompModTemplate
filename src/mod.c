#include "modding.h"
#include "recomputils.h"
#include "recompconfig.h"

#include <ultra64.h> // import from bmhero repo

extern s8 D_801776F8;

// Set the variable used to enable the bonus modes.
RECOMP_HOOK_RETURN("func_8001DCEC") void func_8001DCEC_HookReturn(void) {
    D_801776F8 = 1;
}
