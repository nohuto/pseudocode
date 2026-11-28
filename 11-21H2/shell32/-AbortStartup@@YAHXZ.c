/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x180531A4C
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x1800ED7F0 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_18075C348 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_18075C348 = v0;
  return v0;
}
