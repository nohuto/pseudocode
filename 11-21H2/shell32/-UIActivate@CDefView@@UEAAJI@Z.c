/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x180060710
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18005FCE0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180060610 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800606C4 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800B60C4 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x1800E4B64 (-_SetFocus@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::UIActivate(IUnknown *punkSite, int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags((__int64)punkSite) & 0x200) == 0 )
      SetWindowPos((HWND)punkSite[80].lpVtbl, 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((__int64)punkSite[101].lpVtbl & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(punkSite[155].lpVtbl) )
          CDefView::_SetFocus((CDefView *)punkSite);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)punkSite);
        if ( !punkSite[84].lpVtbl )
          LODWORD(punkSite[83].lpVtbl) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)punkSite, a2);
    if ( ((__int64)punkSite[101].lpVtbl & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory(punkSite);
      LODWORD(punkSite[101].lpVtbl) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)punkSite);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)punkSite);
  }
  return 0LL;
}
