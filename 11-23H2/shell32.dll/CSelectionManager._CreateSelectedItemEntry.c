/*
 * XREFs of ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z
 * Callers:
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     WrapSinkAndAdviseItem
 */

__int64 __fastcall CSelectionManager::_CreateSelectedItemEntry(
        CSelectionManager *this,
        struct IItem *a2,
        struct tagSELECTED_ITEM_ENTRY *a3)
{
  int v5; // esi

  *(_OWORD *)a3 = 0LL;
  v5 = WrapSinkAndAdviseItem((__int64)a2, this, *((HWND *)this + 8), (_DWORD *)a3 + 2);
  if ( v5 >= 0 )
  {
    *((_DWORD *)a3 + 3) = 1;
    *(_QWORD *)a3 = a2;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v5;
}
