/*
 * XREFs of ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180681170
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180672B50 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x180680C50 (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x180682064 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x180682B68 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x180683178 (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_EnumDone(CMenuSFToolbar *this, HDPA hdpa, HDPA a3)
{
  CMenuSFToolbar::_MergeSeparator(this, hdpa, a3);
  CSFToolbar::_EnumDone(this, hdpa, a3);
  CMenuSFToolbar::_AddOtherItems(this);
  CMenuSFToolbar::_OnShowComplete(this);
  if ( (*((_DWORD *)this + 106) & 0x1000) != 0 )
    CMenuSFToolbar::_RefreshToolbar(this);
}
