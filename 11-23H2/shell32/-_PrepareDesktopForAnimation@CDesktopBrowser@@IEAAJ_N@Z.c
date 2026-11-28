/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D422C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1805CC5FC (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD05C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180051A94 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180051B5C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800D44A4 (-IsHighContrast@@YAHXZ.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D450C (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D4660 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800D5008 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_PrepareDesktopForAnimation(HWND *this, char a2)
{
  int v4; // edi
  __int64 v5; // r8
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rcx
  int v11; // eax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v4 = CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 1);
      if ( v4 < 0
        || (LOBYTE(v5) = -1,
            v4 = (*(__int64 (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[93] + 32LL))(this[93], 0LL, v5),
            v4 < 0)
        || (v6 = IsHighContrast(), v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v6 == 0),
                                   v4 < 0) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[93] + 24LL))(this[93]);
        ShowWindow(v7, 8);
        if ( *((_BYTE *)this + 244) )
          goto LABEL_13;
        CDesktopBrowser::_SwapParents(this, this[18], this[31]);
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[31], 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[93] + 24LL))(this[93]);
        ShowWindow(v8, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v4 >= 0 )
      {
        v11 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v11 == 0);
      }
    }
    if ( !*((_BYTE *)this + 244) && (!*((_DWORD *)this + 188) || !*((_BYTE *)this + 295)) )
    {
      v9 = this[18];
LABEL_11:
      RedrawWindow(v9, 0LL, 0LL, 0x18Du);
      return (unsigned int)v4;
    }
LABEL_13:
    v9 = this[31];
    goto LABEL_11;
  }
  return (unsigned int)v4;
}
