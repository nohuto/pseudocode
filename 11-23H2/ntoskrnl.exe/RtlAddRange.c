/*
 * XREFs of RtlAddRange
 * Callers:
 *     ArbAddAllocation
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeRangeList
 *     IopMemInitialize
 *     IopPortAddAllocation
 *     RtlInvertRangeListEx
 * Callees:
 *     RtlpAddRange
 *     RtlpCreateRangeListEntry
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlAddRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _BYTE *RangeListEntry; // rax
  void *v9; // rdi
  int v10; // esi

  if ( a3 < a2 )
  {
    return 3221225485LL;
  }
  RangeListEntry = RtlpCreateRangeListEntry(a2, a3, a4, a6, a7);
  v9 = RangeListEntry;
  if ( !RangeListEntry )
  {
    return 3221225473LL;
  }
  if ( (a5 & 2) != 0 )
  {
    RangeListEntry[33] |= 1u;
  }
  if ( (a5 & 0x10) != 0 )
  {
    RangeListEntry[33] |= 0x10u;
  }
  v10 = RtlpAddRange((_QWORD *)a1, (__int64)RangeListEntry, a5);
  if ( v10 < 0 )
  {
    RtlpFreeRangeListEntry(v9);
  }
  else
  {
    ++*(_DWORD *)(a1 + 20);
    ++*(_DWORD *)(a1 + 24);
  }
  return (unsigned int)v10;
}
