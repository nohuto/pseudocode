/*
 * XREFs of RtlDeleteRange_0
 * Callers:
 *     AcpiPortarbBacktrackAllocation
 *     ArbBacktrackAllocation
 *     IrqArbBacktrackAllocation
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteRange_0(PRTL_RANGE_LIST RangeList, ULONGLONG Start, ULONGLONG End, PVOID Owner)
{
  return RtlDeleteRange(RangeList, Start, End, Owner);
}
