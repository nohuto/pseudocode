/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x18001BC90
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x18001A000 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18001BCB8 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
    DUI_ShellStyleSheet_UninitProcess();
}
