/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B8AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180071180 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180073F80 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x180075010 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B8278 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800B8C18 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B8D30 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  int (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags(this) & 0x200) == 0 )
      SetWindowPos(this[87], 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((_DWORD)this[108] & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(this[158]) )
          CDefView::_SetFocus((CDefView *)this);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)this);
        if ( !this[91] )
          *((_DWORD *)this + 180) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)this, a2);
    if ( ((_DWORD)this[108] & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 216) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
    v7 = 0LL;
    v4 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[158];
    if ( v4 )
    {
      v5 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v4;
      v7 = 0LL;
      if ( (*v5)(v4, &GUID_9aecd678_2764_445e_8a9a_2b288439ec1d, &v7) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
