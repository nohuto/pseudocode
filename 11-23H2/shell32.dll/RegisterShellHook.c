/*
 * XREFs of RegisterShellHook
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterShellHook(HWND hwnd, int a2)
{
  int v3; // eax
  HWND v4; // rcx

  if ( a2 )
  {
    if ( a2 == 3 )
    {
      if ( g_hwndTaskMan )
      {
        SetTaskmanWindow(0LL);
        g_hwndTaskMan = 0LL;
      }
      v3 = SetTaskmanWindow((__int64)hwnd);
      v4 = g_hwndTaskMan;
      if ( v3 )
      {
        v4 = hwnd;
      }
      g_hwndTaskMan = v4;
      RegisterShellHookWindow(hwnd);
    }
  }
  else
  {
    g_hwndTaskMan = (HWND)GetTaskmanWindow();
    if ( hwnd == g_hwndTaskMan )
    {
      SetTaskmanWindow(0LL);
    }
    DeregisterShellHookWindow(hwnd);
  }
  return 1LL;
}
