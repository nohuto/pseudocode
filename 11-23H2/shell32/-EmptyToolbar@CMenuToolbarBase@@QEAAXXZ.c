/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180043F28
 * Callers:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180042680 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180043980 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180043A5C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18067E2A0 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180680810 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x180681A50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180682410 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1806831D0 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x180684330 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180685A20 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuToolbarBase::EmptyToolbar(CMenuToolbarBase *this)
{
  if ( *((_QWORD *)this + 2) )
  {
    *((_DWORD *)this + 30) |= 0x100u;
    (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 144LL))(this);
    *((_DWORD *)this + 30) &= ~0x100u;
  }
}
