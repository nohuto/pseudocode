/*
 * XREFs of PciArbiterTraceDumpAllocationState
 * Callers:
 *     PciMemoryArbiter_AllocateEntry
 *     PciMemoryArbiter_FindSuitableRange
 *     PciMemoryArbiter_GetNextAllocationRange
 *     PciMemoryArbiter_OverrideConflict
 * Callees:
 *     PciArbiterTrace
 *     PcipArbiterTraceDumpIoResDesc
 */

void __fastcall PciArbiterTraceDumpAllocationState(__int64 a1, size_t *a2, __int64 a3)
{
  unsigned int i; // edi
  unsigned __int64 v7; // r8

  if ( PciEnableArbiterTracing == 1 )
  {
    PciArbiterTrace(a1, 4uLL, a2, "  Dump allocation state:");
    PciArbiterTrace(
      a1,
      4uLL,
      a2,
      "    0x%llx - 0x%llx (0x%llx - 0x%llx)",
      *(_QWORD *)a3,
      *(_QWORD *)(a3 + 8),
      *(_QWORD *)(a3 + 16),
      *(_QWORD *)(a3 + 24));
    PciArbiterTrace(a1, 4uLL, a2, "  Alternatives:");
    for ( i = 0; i < *(_DWORD *)(a3 + 48); ++i )
    {
      v7 = *(_QWORD *)(a3 + 56) + ((unsigned __int64)i << 6);
      PcipArbiterTraceDumpIoResDesc(a1, a2, *(_IO_RESOURCE_DESCRIPTOR **)(v7 + 40), v7 == *(_QWORD *)(a3 + 40));
    }
  }
}
