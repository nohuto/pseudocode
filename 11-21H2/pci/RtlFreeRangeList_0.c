/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000DFD3
 * Callers:
 *     ArbTestAllocation @ 0x1C0048CF0 (ArbTestAllocation.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0049060 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0049A30 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbBootAllocation @ 0x1C004CE60 (ArbBootAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0067170 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C006DB60 (PciFpbArbMempAddResource.c)
 *     ArbCommitAllocation @ 0x1C0079410 (ArbCommitAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C00794C0 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0079570 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C00797B0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0079B80 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C0079D60 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0079D80 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
