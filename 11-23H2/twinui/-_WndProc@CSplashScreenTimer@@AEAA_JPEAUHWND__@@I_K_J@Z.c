/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C48C4
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803C4A20 (-s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4464 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4554 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4678 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C48A0 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

LRESULT __fastcall CSplashScreenTimer::_WndProc(
        CSplashScreenTimer *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  CSplashScreenTimer *v9; // rdi

  v5 = 0LL;
  v9 = this;
  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    KillTimer(hWnd, 3uLL);
    KillTimer(hWnd, 2uLL);
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg != 275 )
  {
    if ( Msg != 1024 )
    {
      if ( Msg == 1025 )
      {
        CSplashScreenTimer::_Dismiss(this);
        return v5;
      }
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
LABEL_11:
    CSplashScreenTimer::_ShowTimerFired((HWND *)this, (__int64)hWnd, Msg, wParam);
    return v5;
  }
  switch ( wParam )
  {
    case 1uLL:
      KillTimer(hWnd, 1uLL);
      if ( !*((_BYTE *)v9 + 112) )
      {
        *((_BYTE *)v9 + 112) = 1;
        CSplashScreenTimer::_TryToDismiss(v9);
      }
      break;
    case 2uLL:
      KillTimer(hWnd, 2uLL);
      this = v9;
      goto LABEL_11;
    case 3uLL:
      KillTimer(hWnd, 3uLL);
      CSplashScreenTimer::_MaxLifetimeTimerFired(v9);
      break;
  }
  return v5;
}
