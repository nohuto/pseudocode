/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ
 *     ?Destroy@CListViewHost@@UEAAJXZ
 * Callees:
 *     DSA_DeleteAllItems
 *     DSA_EnumCallback
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
  {
    DSA_DeleteAllItems(v2);
  }
}
