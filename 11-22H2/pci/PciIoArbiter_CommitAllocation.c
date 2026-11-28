/*
 * XREFs of PciIoArbiter_CommitAllocation @ 0x1C0053F60
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000D6B3 (RtlFreeRangeList_0.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00535D4 (PciArbiterTraceDumpRangeList.c)
 */

__int64 __fastcall PciIoArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rax

  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v2;
  PciArbiterTrace(a1, 4uLL, (size_t *)"PciIoArbiter_CommitAllocation", "Commit allocation: 0x%x, dump allocation:", 0);
  PciArbiterTraceDumpRangeList(a1, (size_t *)"PciIoArbiter_CommitAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
  return 0LL;
}
