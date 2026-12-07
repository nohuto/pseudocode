/*
 * XREFs of RtlFreeRangeList_0
 * Callers:
 *     ArbBootAllocation
 *     ArbCommitAllocation
 *     ArbDeleteArbiterInstance
 *     ArbInitializeRangeList
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbRollbackAllocation
 *     ArbStartArbiter
 *     ArbTestAllocation
 *     PciFpbArbMempAddResource
 *     PciIoArbiter_CommitAllocation
 *     PciMemoryArbiter_CommitAllocation
 *     PciMemoryArbiter_RollbackAllocation
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
