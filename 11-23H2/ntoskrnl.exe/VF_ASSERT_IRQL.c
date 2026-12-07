/*
 * XREFs of VF_ASSERT_IRQL
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCommonBuffer
 *     VfAllocateCrashDumpRegisters
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfFreeAdapterChannel
 *     VfFreeMapRegisters
 *     VfGetDmaAdapter
 *     VfGetDmaAlignment
 *     VfGetScatterGatherList
 *     VfPutScatterGatherList
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall VF_ASSERT_IRQL(unsigned __int8 a1)
{
  unsigned __int8 CurrentIrql; // al
  unsigned int v2; // edi
  ULONG_PTR v3; // rbx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != a1 )
  {
    v2 = a1;
    v3 = CurrentIrql;
    ViHalPreprocessOptions(
      byte_140C0DDE8,
      (__int64 *)"Bad IRQL -- needed %x, got %x.",
      268435475LL,
      1LL,
      a1,
      CurrentIrql);
    VfReportIssueWithOptions(0xE6u, 0x13uLL, 1uLL, v2, v3, byte_140C0DDE8);
  }
}
