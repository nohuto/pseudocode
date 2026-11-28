/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000D6B3
 * Callers:
 *     ArbBootAllocation @ 0x1C004ECF0 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0052D20 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbTestAllocation @ 0x1C0053A50 (ArbTestAllocation.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0053F60 (PciIoArbiter_CommitAllocation.c)
 *     ArbRetestAllocation @ 0x1C00553E0 (ArbRetestAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005C4F0 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbRollbackAllocation @ 0x1C005C650 (ArbRollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C0071540 (PciFpbArbMempAddResource.c)
 *     ArbCommitAllocation @ 0x1C0080360 (ArbCommitAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C0080410 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C00804C0 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0080700 (ArbQueryConflict.c)
 *     ArbStartArbiter @ 0x1C0080AD0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
