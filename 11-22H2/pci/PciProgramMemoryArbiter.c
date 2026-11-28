/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C0054074
 * Callers:
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0065080 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciRangeListFromResourceList @ 0x1C0052B8C (PciRangeListFromResourceList.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00535D4 (PciArbiterTraceDumpRangeList.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0054734 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0055D28 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0055F44 (ArbAddInaccessibleAllocationRange.c)
 *     PciArbiterTraceDumpCmResources @ 0x1C005C43C (PciArbiterTraceDumpCmResources.c)
 */

__int64 __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rcx
  const char *v13; // r9
  PRTL_RANGE_LIST InvertedRangeList; // [rsp+20h] [rbp-28h]

  PciArbiterTrace(a2, 4uLL, (size_t *)"PciProgramMemoryArbiter", "Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a2, "PciProgramMemoryArbiter", a4, a3);
  v10 = PciRangeListFromResourceList(v9, a2, a3, a4, a5);
  if ( v10 >= 0 )
  {
    PciArbiterTrace(a2, 4uLL, (size_t *)"PciProgramMemoryArbiter", "Dump memory arbiter range list:");
    PciArbiterTraceDumpRangeList(a2, (size_t *)"PciProgramMemoryArbiter", a5);
    if ( !*(_QWORD *)(a1 + 144) )
    {
      v10 = ArbAddInaccessibleAllocationRange(a2, a5);
      v11 = a2;
      if ( v10 < 0 )
      {
        v13 = "ArbAddInaccessibleAllocationRange failed with status %x.";
LABEL_9:
        LODWORD(InvertedRangeList) = v10;
        PciArbiterTrace(v11, 2uLL, (size_t *)"PciProgramMemoryArbiter", v13, InvertedRangeList);
        return (unsigned int)v10;
      }
      PciArbiterTrace(
        a2,
        4uLL,
        (size_t *)"PciProgramMemoryArbiter",
        "Dump root bus memory arbiter range list after adding inaccessible allocation ranges:");
      PciArbiterTraceDumpRangeList(a2, (size_t *)"PciProgramMemoryArbiter", a5);
    }
    v10 = ArbAddMmConfigRangeAsBootReserved(a2, a5);
    v11 = a2;
    if ( v10 >= 0 )
    {
      PciArbiterTrace(
        a2,
        4uLL,
        (size_t *)"PciProgramMemoryArbiter",
        "Dump memory arbiter range list after reserving boot resource ranges:");
      PciArbiterTraceDumpRangeList(a2, (size_t *)"PciProgramMemoryArbiter", a5);
      return PciInitializeMemoryOrderingLists(a2, a3, a4);
    }
    v13 = "ArbAddMmConfigRangeAsBootReserved failed with status %x.";
    goto LABEL_9;
  }
  PciArbiterTrace(a2, 2uLL, (size_t *)"PciProgramMemoryArbiter", "Could not program arbiter with new resources.");
  return (unsigned int)v10;
}
