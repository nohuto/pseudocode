/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z
 *     ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     _std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch$5
 * Callees:
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(v3);
      v3 += 5;
    }
    while ( v3 != a2 );
  }
  return result;
}
