/*
 * XREFs of RtlAddRange_0 @ 0x1C000D68F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0055D28 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0055F44 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C00589C0 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C00804C0 (ArbInitializeRangeList.c)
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
