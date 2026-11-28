/*
 * XREFs of ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D17B4
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005FAFC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x1801D1DBE (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z @ 0x1801D29B0 (-s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CSelectionManager::DeselectItem(CSelectionManager *this, struct IItem *a2)
{
  unsigned int *v2; // rax
  unsigned int v5; // edi
  unsigned int i; // ebx
  PVOID ItemPtr; // rbp

  v2 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( (unsigned int)_AreSelectedItemsEqual((const struct tagSELECTED_ITEM_ENTRY *)ItemPtr, a2, 0) )
    {
      CSelectionManager::s_ClearSelectedItemEntry(ItemPtr, 0LL);
      DSA_DeleteItem(*((HDSA *)this + 2), i);
      return;
    }
  }
}
