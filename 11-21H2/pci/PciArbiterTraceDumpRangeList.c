/*
 * XREFs of PciArbiterTraceDumpRangeList @ 0x1C004E934
 * Callers:
 *     PciIoArbiter_TestAllocation @ 0x1C0048C40 (PciIoArbiter_TestAllocation.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0049060 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0049A30 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C004E680 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004E810 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciProgramMemoryArbiter @ 0x1C00540A4 (PciProgramMemoryArbiter.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0067080 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C006D610 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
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
