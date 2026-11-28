/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x180039228
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x18005FF70 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x180039250 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
    DUI_ShellStyleSheet_UninitProcess();
}
