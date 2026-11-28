/*
 * XREFs of ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1805D35F0
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805D50C0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x18017A27A (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805C3CD4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x1805C4560 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x1805D6040 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  HDPA *v8; // rcx
  unsigned int v9; // edi

  if ( ((_BYTE)this[62] & 8) != 0 && a2 )
  {
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0);
    DPA_DeletePtr(this[35], 0);
    CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 0);
    v9 = CSFToolbar::_AddPidl(v8, a2, a3, a4);
    if ( !v9 )
    {
      OrderList_Append(this[35], 0LL, 0);
      CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 1);
    }
  }
  else
  {
    return (unsigned int)CSFToolbar::_AddPidl(this, a2, a3, a4);
  }
  return v9;
}
