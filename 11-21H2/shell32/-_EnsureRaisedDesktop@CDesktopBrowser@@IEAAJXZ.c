/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180056550
 * Callers:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x18002CF90 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180055E20 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180056084 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rax
  ATOM v4; // ax
  ATOM v5; // si
  HWND v6; // rcx
  __int64 v7; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 31) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL, 2181038080LL, 0LL, this);
    *((_QWORD *)this + 31) = v3;
    if ( v3 )
    {
      SetPropW(v3, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v4 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v5 = v4;
      if ( v4 )
      {
        SetPropW(*((HWND *)this + 31), (LPCWSTR)v4, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v5);
      }
      SetPropW(*((HWND *)this + 31), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 31), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v6 = (HWND)*((_QWORD *)this + 31);
      pvAttribute = 1;
      DwmSetWindowAttribute(v6, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 85) + 40LL))(
        *((_QWORD *)this + 85),
        *((_QWORD *)this + 31),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*((HWND *)this + 31), *((LPDROPTARGET *)this + 23));
      v7 = *((_QWORD *)this + 54);
      if ( v7 )
        *(_QWORD *)(v7 + 96) = *((_QWORD *)this + 31);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
