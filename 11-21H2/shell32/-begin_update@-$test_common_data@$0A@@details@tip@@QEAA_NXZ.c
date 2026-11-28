/*
 * XREFs of ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x18006B9A0
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18006B728 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180244EB0 (-log_failure@-$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
bool __fastcall tip::details::test_common_data<0>::begin_update(__int64 a1)
{
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  return *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a1 + 24) & 0x100) == 0;
}
