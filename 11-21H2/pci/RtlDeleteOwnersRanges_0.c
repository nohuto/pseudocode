/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000E0AB
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004E810 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C005EE90 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C00797B0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0079B80 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
