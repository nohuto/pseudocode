/*
 * XREFs of RtlDeleteRange_0 @ 0x1C000E087
 * Callers:
 *     ArbBacktrackAllocation @ 0x1C00793E0 (ArbBacktrackAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteRange_0(PRTL_RANGE_LIST RangeList, ULONGLONG Start, ULONGLONG End, PVOID Owner)
{
  return RtlDeleteRange(RangeList, Start, End, Owner);
}
