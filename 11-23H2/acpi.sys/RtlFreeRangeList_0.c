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
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
