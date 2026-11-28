/*
 * XREFs of DDEHandleTimeout @ 0x1805DD880
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall DDEHandleTimeout(HWND wParam)
{
  HWND v2; // rcx
  BOOL result; // eax

  KillTimer(wParam, 1uLL);
  v2 = g_hwndDDEML;
  result = 0;
  if ( g_hwndDDEML )
  {
    if ( g_hwndClient )
    {
      g_hwndClient = 0LL;
      g_hwndDDEML = 0LL;
      g_dwAppFlags = 0;
      return PostMessageW(v2, 0x3E1u, (WPARAM)wParam, 0LL);
    }
  }
  return result;
}
