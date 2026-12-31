#ifndef PL_ENTRY_H_E9BE8655
#define PL_ENTRY_H_E9BE8655

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "applio-2026-694d5584"
#define PL_VER "3.8.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
