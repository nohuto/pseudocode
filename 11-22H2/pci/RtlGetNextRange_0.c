/*
 * XREFs of RtlGetNextRange_0 @ 0x1C000D6D7
 * Callers:
 *     ArbShareDriverExclusive @ 0x1C00541D0 (ArbShareDriverExclusive.c)
 *     ArbOverrideConflict @ 0x1C0080630 (ArbOverrideConflict.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
