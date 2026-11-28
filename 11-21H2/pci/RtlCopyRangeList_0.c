/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000E099
 * Callers:
 *     ArbTestAllocation @ 0x1C0048CF0 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C004CE60 (ArbBootAllocation.c)
 *     ArbQueryConflict @ 0x1C00797B0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0079B80 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
