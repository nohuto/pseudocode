/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180093BF0
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800939A0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1801D1E36 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800E22B8 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    DSA_DeleteAllItems(v2);
}
