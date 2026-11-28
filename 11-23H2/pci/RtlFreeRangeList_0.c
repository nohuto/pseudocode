/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000D6C3
 * Callers:
 *     ArbBootAllocation @ 0x1C004F290 (ArbBootAllocation.c)
 *     PciIoArbiter_CommitAllocation @ 0x1C0056730 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0056920 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbTestAllocation @ 0x1C0057650 (ArbTestAllocation.c)
 *     ArbRetestAllocation @ 0x1C0057D80 (ArbRetestAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005C760 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbRollbackAllocation @ 0x1C005C7B0 (ArbRollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C0071590 (PciFpbArbMempAddResource.c)
 *     ArbCommitAllocation @ 0x1C00803B0 (ArbCommitAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C0080460 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0080510 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0080750 (ArbQueryConflict.c)
 *     ArbStartArbiter @ 0x1C0080B20 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
