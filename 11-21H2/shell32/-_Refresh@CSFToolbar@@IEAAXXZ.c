/*
 * XREFs of ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1805C760C
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805C32A0 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805C6594 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805D7150 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_Refresh@CMenuSFToolbar@@MEAAXXZ @ 0x1805D7580 (-v_Refresh@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805C780C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_Refresh(CSFToolbar *this)
{
  if ( *((_QWORD *)this + 35) )
  {
    CSFToolbar::_RememberOrder(this);
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    if ( (*((_BYTE *)this + 368) & 2) != 0 )
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
}
