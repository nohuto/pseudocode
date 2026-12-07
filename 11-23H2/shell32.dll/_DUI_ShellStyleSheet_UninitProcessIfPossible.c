/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
  {
    DUI_ShellStyleSheet_UninitProcess();
  }
}
