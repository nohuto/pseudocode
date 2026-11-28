/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x180683C10
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180048908 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180675638 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Close(CMenuSFToolbar *this)
{
  HWND v2; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r8
  HWND v4; // rcx
  HWND *v5; // rax

  CMenuToolbarBase::EmptyToolbar(this);
  CSFToolbar::_UnregisterToolbar((CMenuSFToolbar *)((char *)this - 376), v2, v3);
  v4 = 0LL;
  if ( *((_QWORD *)this - 18) )
  {
    v4 = (HWND)*((_QWORD *)this - 18);
    v5 = (HWND *)((char *)this + 16);
  }
  else
  {
    v5 = (HWND *)((char *)this + 16);
    if ( *((_QWORD *)this + 2) )
      v4 = *v5;
  }
  *((_QWORD *)this - 18) = 0LL;
  *v5 = 0LL;
  *((_QWORD *)this - 17) = 0LL;
  if ( v4 )
    DestroyWindow(v4);
}
