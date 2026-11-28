/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000D79B
 * Callers:
 *     ArbBootAllocation @ 0x1C004F290 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0057650 (ArbTestAllocation.c)
 *     ArbRetestAllocation @ 0x1C0057D80 (ArbRetestAllocation.c)
 *     ArbQueryConflict @ 0x1C0080750 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
