/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000D79D
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00534B0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbRetestAllocation @ 0x1C00553E0 (ArbRetestAllocation.c)
 *     ArbDeleteOwnerRanges @ 0x1C005C0D0 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C0080700 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
