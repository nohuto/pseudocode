/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180051B5C
 * Callers:
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1800517C4 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1800D422C (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800D5008 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v4; // rax
  ATOM v5; // ax
  ATOM v6; // si
  HWND v7; // rcx
  __int64 v8; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 31) )
  {
    v4 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL);
    *((_QWORD *)this + 31) = v4;
    if ( v4 )
    {
      SetPropW(v4, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v5 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v6 = v5;
      if ( v5 )
      {
        SetPropW(*((HWND *)this + 31), (LPCWSTR)v5, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v6);
      }
      SetPropW(*((HWND *)this + 31), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 31), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v7 = (HWND)*((_QWORD *)this + 31);
      pvAttribute = 1;
      DwmSetWindowAttribute(v7, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 95) + 40LL))(
        *((_QWORD *)this + 95),
        *((_QWORD *)this + 31),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*((HWND *)this + 31), *((LPDROPTARGET *)this + 23));
      v8 = *((_QWORD *)this + 54);
      if ( v8 )
        *(_QWORD *)(v8 + 96) = *((_QWORD *)this + 31);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
