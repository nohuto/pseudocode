/*
 * XREFs of PciArbiterTraceDumpRangeList @ 0x1C00571D4
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0056460 (PciMemoryArbiter_RetestAllocation.c)
 *     PciProgramMemoryArbiter @ 0x1C0056528 (PciProgramMemoryArbiter.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0056730 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0056920 (PciMemoryArbiter_CommitAllocation.c)
 *     PciIoArbiter_TestAllocation @ 0x1C0056CE0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C0056F20 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00570B0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0071040 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C00713A4 (PciFpbArbMem_ValidateDecodingUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 */

NTSTATUS __fastcall PciArbiterTraceDumpRangeList(__int64 a1, size_t *a2, struct _RTL_RANGE_LIST *a3)
{
  NTSTATUS result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+20h] BYREF

  Range = 0LL;
  result = (int)a3;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    result = RtlGetFirstRange(a3, &Iterator, &Range);
    while ( Range )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        a2,
        "    0x%I64x - 0x%I64x  (Attr: 0x%x) (Flags: 0x%x) (Owner: 0x%p)",
        Range->Start,
        Range->End,
        Range->Attributes,
        Range->Flags,
        Range->Owner);
      result = RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  return result;
}
