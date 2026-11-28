/*
 * XREFs of ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z @ 0x1801D29B0
 * Callers:
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D17B4 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D1CF6 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180566224 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSelectionManager::s_ClearSelectedItemEntry(unsigned int *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *(_QWORD *)p;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, p[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)p + 16LL))(*(_QWORD *)p);
    }
    *(_OWORD *)p = 0LL;
  }
  return 1LL;
}
