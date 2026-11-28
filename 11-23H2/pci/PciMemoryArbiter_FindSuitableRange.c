/*
 * XREFs of PciMemoryArbiter_FindSuitableRange @ 0x1C0056E20
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x1C0056ED8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     ArbFindSuitableRange @ 0x1C0057220 (ArbFindSuitableRange.c)
 */

char __fastcall PciMemoryArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char v5; // dl
  char SuitableRange; // si

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL)
    || *(_DWORD *)(a2 + 48) <= 1u
    || (**(_BYTE **)(*(_QWORD *)(a2 + 40) + 40LL) & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 44LL) & 1) != 0 )
      *(_BYTE *)(a2 + 67) |= 1u;
    v4 = *(_QWORD *)(a2 + 40);
    v5 = *(_BYTE *)(a2 + 66) & 0xFB;
    *(_BYTE *)(a2 + 66) = v5;
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
      *(_BYTE *)(a2 + 66) = v5 | 4;
    SuitableRange = ArbFindSuitableRange(a1, a2);
    if ( SuitableRange )
      *(_WORD *)(a2 + 64) &= ~0x20u;
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_FindSuitableRange",
      (unsigned int)"Find suitable range: %d, dump the range and allocation:");
    PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_FindSuitableRange", a2);
    return SuitableRange;
  }
  else
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_FindSuitableRange",
      (unsigned int)"Skip finding suitable range for non-preferred resource as the allocation phase is PreferredOnly");
    return 0;
  }
}
