/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C0056528
 * Callers:
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C00650D0 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciRangeListFromResourceList @ 0x1C0056794 (PciRangeListFromResourceList.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00571D4 (PciArbiterTraceDumpRangeList.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0057CBC (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00586C8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00588E4 (ArbAddInaccessibleAllocationRange.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C005965C (PciArbiterTraceDumpCmResources.c)
 */

__int64 __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *InvertedRangeList)
{
  int v9; // ecx
  int v10; // esi
  int v11; // ecx
  const char *v13; // r9

  PciArbiterTrace(
    a2,
    4,
    (unsigned int)"PciProgramMemoryArbiter",
    (unsigned int)"Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a2, "PciProgramMemoryArbiter", a4, a3);
  v10 = PciRangeListFromResourceList(v9, a2, a3, a4, InvertedRangeList);
  if ( v10 >= 0 )
  {
    PciArbiterTrace(a2, 4, (unsigned int)"PciProgramMemoryArbiter", (unsigned int)"Dump memory arbiter range list:");
    PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", InvertedRangeList);
    if ( !*(_QWORD *)(a1 + 144) )
    {
      v10 = ArbAddInaccessibleAllocationRange(a2, InvertedRangeList);
      v11 = a2;
      if ( v10 < 0 )
      {
        v13 = "ArbAddInaccessibleAllocationRange failed with status %x.";
LABEL_9:
        PciArbiterTrace(v11, 2, (unsigned int)"PciProgramMemoryArbiter", (_DWORD)v13);
        return (unsigned int)v10;
      }
      PciArbiterTrace(
        a2,
        4,
        (unsigned int)"PciProgramMemoryArbiter",
        (unsigned int)"Dump root bus memory arbiter range list after adding inaccessible allocation ranges:");
      PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", InvertedRangeList);
    }
    v10 = ArbAddMmConfigRangeAsBootReserved(a2, InvertedRangeList);
    v11 = a2;
    if ( v10 >= 0 )
    {
      PciArbiterTrace(
        a2,
        4,
        (unsigned int)"PciProgramMemoryArbiter",
        (unsigned int)"Dump memory arbiter range list after reserving boot resource ranges:");
      PciArbiterTraceDumpRangeList(a2, "PciProgramMemoryArbiter", InvertedRangeList);
      return PciInitializeMemoryOrderingLists(a2, a3, a4);
    }
    v13 = "ArbAddMmConfigRangeAsBootReserved failed with status %x.";
    goto LABEL_9;
  }
  PciArbiterTrace(
    a2,
    2,
    (unsigned int)"PciProgramMemoryArbiter",
    (unsigned int)"Could not program arbiter with new resources.");
  return (unsigned int)v10;
}
