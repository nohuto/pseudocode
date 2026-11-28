/*
 * XREFs of PciIoArbiter_CommitAllocation @ 0x1C0049060
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000DFD3 (RtlFreeRangeList_0.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C004E934 (PciArbiterTraceDumpRangeList.c)
 */

__int64 __fastcall PciIoArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rax

  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v2;
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciIoArbiter_CommitAllocation",
    (unsigned int)"Commit allocation: 0x%x, dump allocation:");
  PciArbiterTraceDumpRangeList(a1, "PciIoArbiter_CommitAllocation", *(_QWORD *)(a1 + 40));
  return 0LL;
}
