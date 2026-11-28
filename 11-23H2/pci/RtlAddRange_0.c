/*
 * XREFs of RtlAddRange_0 @ 0x1C000D69F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00586C8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00588E4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1C005A160 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C0080510 (ArbInitializeRangeList.c)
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
