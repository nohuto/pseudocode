/*
 * XREFs of ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CSelectionManager::DeselectItem(CSelectionManager *this, struct IUnknown *a2)
{
  unsigned int *v2; // rax
  unsigned int v5; // edi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // rbp

  v2 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = *v2;
  }
  else
  {
    v5 = 0;
  }
  for ( i = 0; i < v5; ++i )
  {
    ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( (unsigned int)_AreSelectedItemsEqual((struct IUnknown **)ItemPtr, a2, 0) )
    {
      CSelectionManager::s_ClearSelectedItemEntry(ItemPtr, 0LL);
      DSA_DeleteItem(*((HDSA *)this + 2), i);
      return;
    }
  }
}
