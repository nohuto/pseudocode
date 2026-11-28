/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800A9A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800A9588 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800A9B78 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800A9C90 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800ADF70 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800AF000 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800BA2D0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::UIActivate(IUnknown *punkSite, unsigned int a2)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  int (__fastcall **QueryInterface)(struct IUnknownVtbl *, GUID *, __int64 *); // rax
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags(punkSite) & 0x200) == 0 )
      SetWindowPos((HWND)punkSite[87].lpVtbl, 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((__int64)punkSite[108].lpVtbl & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(punkSite[158].lpVtbl) )
          CDefView::_SetFocus((CDefView *)punkSite);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)punkSite);
        if ( !punkSite[91].lpVtbl )
          LODWORD(punkSite[90].lpVtbl) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)punkSite, a2);
    if ( ((__int64)punkSite[108].lpVtbl & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory(punkSite);
      LODWORD(punkSite[108].lpVtbl) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)punkSite);
    v7 = 0LL;
    lpVtbl = punkSite[158].lpVtbl;
    if ( lpVtbl )
    {
      QueryInterface = (int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))lpVtbl->QueryInterface;
      v7 = 0LL;
      if ( (*QueryInterface)(lpVtbl, &GUID_9aecd678_2764_445e_8a9a_2b288439ec1d, &v7) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)punkSite);
  }
  return 0LL;
}
