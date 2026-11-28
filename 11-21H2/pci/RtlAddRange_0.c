/*
 * XREFs of RtlAddRange_0 @ 0x1C000DFAF
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00542B4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0054A7C (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C005B100 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0079570 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
