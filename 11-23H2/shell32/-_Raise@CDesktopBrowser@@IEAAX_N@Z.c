/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x1800517C4
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18005174C (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z @ 0x180051A94 (-_SwapParents@CDesktopBrowser@@IEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x180051B5C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800D5008 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_Raise(HWND *this, char a2)
{
  HWND LastActivePopup; // rax
  BOOL v4; // ebx
  BOOL v5; // ebx
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 244) != a2 )
  {
    if ( a2 )
    {
      LastActivePopup = GetLastActivePopup(this[18]);
      if ( LastActivePopup == this[18] )
      {
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)this[95] + 56LL))(this[95], 0LL);
        if ( this[93] )
        {
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[31]);
        }
        else if ( (int)CDesktopBrowser::_EnsureRaisedDesktop((CDesktopBrowser *)this) >= 0 )
        {
          v4 = LockWindowUpdate(this[18]);
          CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[18], this[31]);
          GetWindowRect(this[18], &Rect);
          SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
          SetForegroundWindow(this[31]);
          if ( v4 )
            LockWindowUpdate(0LL);
        }
        SetFocus(this[19]);
        *((_BYTE *)this + 244) = 1;
      }
      else
      {
        SetForegroundWindow(LastActivePopup);
      }
    }
    else
    {
      (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)this[95] + 56LL))(this[95], 1LL);
      if ( this[93] )
      {
        GetWindowRect(this[18], &Rect);
        SetWindowPos(this[31], (HWND)1, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x40u);
      }
      else
      {
        v5 = LockWindowUpdate(this[31]);
        CDesktopBrowser::_SwapParents((CDesktopBrowser *)this, this[31], this[18]);
        ShowWindow(this[31], 0);
        if ( v5 )
          LockWindowUpdate(0LL);
      }
      *((_BYTE *)this + 244) = 0;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
    }
  }
}
