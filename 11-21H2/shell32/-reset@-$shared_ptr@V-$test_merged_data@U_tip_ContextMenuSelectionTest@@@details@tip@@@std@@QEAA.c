/*
 * XREFs of ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x1800A411C (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148 (--1-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180245BC8 (-start@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_watcher@U_tip_ContextMenuCreationTest@@@2@XZ @ 0x180245DA0 (-start_and_watch_errors@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_watcher@U_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = (std::_Ref_count_base *)a1[1];
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
