/*
 * XREFs of ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ
 * Callers:
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z
 * Callees:
 *     ?_AfterLoad@CSFToolbar@@MEAAJXZ
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 */

__int64 __fastcall CMenuSFToolbar::_AfterLoad(CMenuSFToolbar *this)
{
  HRESULT v2; // ebx

  v2 = CSFToolbar::_AfterLoad(this);
  if ( v2 >= 0 )
  {
    CMenuSFToolbar::_LoadOrderStream((struct _DPA **)this);
  }
  return (unsigned int)v2;
}
