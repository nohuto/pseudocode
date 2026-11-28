/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18007ADA8
 * Callers:
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ @ 0x180038870 (-v_Close@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18007A8C0 (-SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18007A98C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1805D1680 (-EmptyToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x1805D3B60 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1805D4D80 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805D5750 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x1805D6510 (-v_Close@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x1805D7660 (-v_Show@CMenuSFToolbar@@UEAAXHH@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1805D8D50 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
