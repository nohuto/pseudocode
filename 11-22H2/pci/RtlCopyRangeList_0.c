/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000D78B
 * Callers:
 *     ArbBootAllocation @ 0x1C004ECF0 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0053A50 (ArbTestAllocation.c)
 *     ArbRetestAllocation @ 0x1C00553E0 (ArbRetestAllocation.c)
 *     ArbQueryConflict @ 0x1C0080700 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
