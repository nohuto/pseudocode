/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800A9B78
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800A9A10 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x1800B9FAC (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 180) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 180) = a2;
  }
  return 1LL;
}
