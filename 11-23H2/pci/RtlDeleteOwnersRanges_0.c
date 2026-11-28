/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000D7AD
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00570B0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbRetestAllocation @ 0x1C0057D80 (ArbRetestAllocation.c)
 *     ArbDeleteOwnerRanges @ 0x1C005C390 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C0080750 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
