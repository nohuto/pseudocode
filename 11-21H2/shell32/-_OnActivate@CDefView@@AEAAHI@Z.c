/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800606C4
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18005FF74 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180060710 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18005FFE4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, int a2)
{
  if ( *((_DWORD *)this + 166) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 166) = a2;
  }
  return 1LL;
}
