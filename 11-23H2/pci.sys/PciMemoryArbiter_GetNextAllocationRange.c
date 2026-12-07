/*
 * XREFs of PciMemoryArbiter_GetNextAllocationRange
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationState
 */

char __fastcall PciMemoryArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 312);
  if ( ArbGetNextAllocationRange(a1, a2) )
  {
    if ( !*(_BYTE *)(v2 + 34)
      || !*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
      || *(int *)(*(_QWORD *)(a2 + 40) + 32LL) <= 2147483645 )
    {
      PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_GetNextAllocationRange", "Next allocation range found:");
      PciArbiterTraceDumpAllocationState(a1, (size_t *)"PciMemoryArbiter_GetNextAllocationRange", a2);
      return 1;
    }
  }
  else
  {
    PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_GetNextAllocationRange", "Cannot find next allocation state.");
  }
  return 0;
}
