/*
 * XREFs of ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x180686460
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180685610 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1806862A0 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18004843C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180048908 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_Refresh(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::EmptyToolbar(this);
  CMenuStaticToolbar::_FillToolbar(this);
  CMenuStaticToolbar::v_UpdateButtons(this, 1);
}
