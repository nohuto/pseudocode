/*
 * XREFs of PciMemoryArbiter_GetNextAllocationRange @ 0x1C00531A0
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTraceDumpAllocationState @ 0x1C00532D8 (PciArbiterTraceDumpAllocationState.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     ArbGetNextAllocationRange @ 0x1C0053720 (ArbGetNextAllocationRange.c)
 */

char __fastcall PciMemoryArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 312);
  if ( (unsigned __int8)ArbGetNextAllocationRange() )
  {
    if ( !*(_BYTE *)(v2 + 34)
      || !*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
      || *(int *)(*(_QWORD *)(a2 + 40) + 32LL) <= 2147483645 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_GetNextAllocationRange",
        (unsigned int)"Next allocation range found:");
      PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_GetNextAllocationRange", a2);
      return 1;
    }
  }
  else
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_GetNextAllocationRange",
      (unsigned int)"Cannot find next allocation state.");
  }
  return 0;
}
