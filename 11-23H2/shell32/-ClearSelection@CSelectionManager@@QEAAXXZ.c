/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800CAB60
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C9710 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1801D22A6 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x18008BF84 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800E2458 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    DSA_DeleteAllItems(v2);
}
