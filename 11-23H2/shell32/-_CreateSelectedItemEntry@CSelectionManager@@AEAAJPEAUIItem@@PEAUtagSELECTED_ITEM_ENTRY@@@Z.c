/*
 * XREFs of ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1801D1F08
 * Callers:
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D1CF6 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180566224 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x1800A83A8 (WrapSinkAndAdviseItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
