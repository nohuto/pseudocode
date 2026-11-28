/*
 * XREFs of PciArbiterTraceDumpRangeList @ 0x1C00535D4
 * Callers:
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0052D20 (PciMemoryArbiter_CommitAllocation.c)
 *     PciIoArbiter_TestAllocation @ 0x1C00530E0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C0053320 (PciMemoryArbiter_TestAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00534B0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0053F60 (PciIoArbiter_CommitAllocation.c)
 *     PciProgramMemoryArbiter @ 0x1C0054074 (PciProgramMemoryArbiter.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0054380 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0070FF0 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C0071354 (PciFpbArbMem_ValidateDecodingUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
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
