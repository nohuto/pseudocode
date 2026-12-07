/*
 * XREFs of ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     DSA_InsertItem
 */

void __fastcall CSelectionManager::SelectItem(HDSA *this, struct IUnknown *a2)
{
  unsigned int pitem[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( !CSelectionManager::IsSelected((CSelectionManager *)this, a2)
    && (int)CSelectionManager::_CreateSelectedItemEntry(
              (CSelectionManager *)this,
              (struct IItem *)a2,
              (struct tagSELECTED_ITEM_ENTRY *)pitem) >= 0
    && DSA_InsertItem(this[2], 0x7FFFFFFF, pitem) == -1 )
  {
    CSelectionManager::s_ClearSelectedItemEntry(pitem, 0LL);
  }
}
