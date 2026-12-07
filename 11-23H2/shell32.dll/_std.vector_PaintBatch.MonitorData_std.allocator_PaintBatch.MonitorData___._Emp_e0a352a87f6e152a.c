/*
 * XREFs of _std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(*(__int64 **)(a2 + 32), *(__int64 **)(a2 + 48));
  std::_Deallocate<16,0>(*(void **)(a2 + 56), 40LL * *(_QWORD *)(a2 + 40));
  throw;
}
