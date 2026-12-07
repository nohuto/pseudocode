/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 */

LRESULT __fastcall CSplashScreenTimer::_WndProc(
        CSplashScreenTimer *this,
        HWND hWnd,
        __int64 Msg,
        int *wParam,
        LPARAM lParam)
{
  __int64 v5; // rbp
  UINT v7; // r14d
  CSplashScreenTimer *v9; // rdi

  v5 = 0LL;
  v7 = Msg;
  v9 = this;
  if ( (_DWORD)Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    KillTimer(hWnd, 3uLL);
    KillTimer(hWnd, 2uLL);
    return DefWindowProcW(hWnd, v7, (WPARAM)wParam, lParam);
  }
  if ( (_DWORD)Msg != 275 )
  {
    if ( (_DWORD)Msg != 1024 )
    {
      if ( (_DWORD)Msg == 1025 )
      {
        CSplashScreenTimer::_Dismiss(this);
        return v5;
      }
      return DefWindowProcW(hWnd, v7, (WPARAM)wParam, lParam);
    }
LABEL_11:
    CSplashScreenTimer::_ShowTimerFired((HWND *)this, (__int64)hWnd, Msg, wParam);
    return v5;
  }
  if ( wParam == (int *)1 )
  {
    KillTimer(hWnd, 1uLL);
    if ( !*((_BYTE *)v9 + 112) )
    {
      *((_BYTE *)v9 + 112) = 1;
      CSplashScreenTimer::_TryToDismiss(v9);
    }
  }
  else
  {
    if ( wParam == (int *)2 )
    {
      KillTimer(hWnd, 2uLL);
      this = v9;
      goto LABEL_11;
    }
    if ( wParam == (int *)3 )
    {
      KillTimer(hWnd, 3uLL);
      CSplashScreenTimer::_MaxLifetimeTimerFired(v9);
    }
  }
  return v5;
}
