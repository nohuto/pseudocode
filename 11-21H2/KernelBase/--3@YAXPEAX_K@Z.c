/*
 * XREFs of ??3@YAXPEAX_K@Z @ 0x18013FA28
 * Callers:
 *     ??_G?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAPEAXI@Z @ 0x18013FBB0 (--_G-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportin.c)
 *     ??_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z @ 0x18013FBE0 (--_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
