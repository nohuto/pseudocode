/*
 * XREFs of RtlGetFirstRange_0 @ 0x1C000D6C5
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C00541D0 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C0080630 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
