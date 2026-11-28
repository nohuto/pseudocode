/*
 * XREFs of ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180532E28 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180533714 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003655C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskviewCleanupDropShadows@@@details@wil@.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180056084 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180056140 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180056208 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180056370 (-IsHighContrast@@YAHXZ.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800563D8 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180056550 (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
            v4 = (*(__int64 (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[83] + 32LL))(this[83], 0LL, v5),
            v4 < 0)
        || (v6 = IsHighContrast(), v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v6 == 0),
                                   v4 < 0) )
      {
        CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
        CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
      }
      else
      {
        v7 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[83] + 24LL))(this[83]);
        ShowWindow(v7, 8);
        if ( *((_BYTE *)this + 244) )
          goto LABEL_13;
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[31]);
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
        ShowWindow(this[31], 8);
        v8 = (HWND)(*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[83] + 24LL))(this[83]);
        ShowWindow(v8, 8);
        CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
      }
    }
    else
    {
      v4 = CDesktopBrowser::_EnableTransparentRaisedDesktop((CDesktopBrowser *)this, 0);
      if ( v4 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaskviewCleanupDropShadows>::GetImpl'::`2'::impl,
          0);
        v11 = IsHighContrast();
        v4 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, v11 == 0);
      }
    }
    if ( !*((_BYTE *)this + 244) && (!*((_DWORD *)this + 168) || !*((_BYTE *)this + 295)) )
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
