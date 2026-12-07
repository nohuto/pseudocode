/*
 * XREFs of ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EmptyToolbar@CMenuSFToolbar@@MEAAXXZ
 *     ?SetMenu@CMenuStaticToolbar@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z
 *     ?v_Close@CMenuSFToolbar@@UEAAXXZ
 *     ?v_Close@CMenuToolbarBase@@UEAAXXZ
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ
 *     ?v_Show@CMenuSFToolbar@@UEAAXHH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
