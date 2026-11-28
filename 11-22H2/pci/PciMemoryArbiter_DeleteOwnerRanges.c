/*
 * XREFs of PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00534B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C000D79D (RtlDeleteOwnersRanges_0.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00535D4 (PciArbiterTraceDumpRangeList.c)
 */

__int64 __fastcall PciMemoryArbiter_DeleteOwnerRanges(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  NTSTATUS v5; // ebx

  v2 = *(_QWORD *)(a1 + 312);
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_DeleteOwnerRanges",
    (unsigned int)"Delete owner range for: 0x%p.");
  PciArbiterTrace(
    a1,
    4,
    (unsigned int)"PciMemoryArbiter_DeleteOwnerRanges",
    (unsigned int)"Possible allocations before deleting owner range:");
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_DeleteOwnerRanges", *(_QWORD *)(a1 + 48));
  if ( *(_BYTE *)(v2 + 26) )
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_DeleteOwnerRanges",
      (unsigned int)"DeleteOwnerRanges is skipped as the arbiter is in append resource mode.");
    return 0LL;
  }
  else
  {
    v5 = RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
    if ( v5 < 0 )
    {
      PciArbiterTrace(
        a1,
        2,
        (unsigned int)"PciMemoryArbiter_DeleteOwnerRanges",
        (unsigned int)"Delete owner range failed: 0x%x.");
    }
    else
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_DeleteOwnerRanges",
        (unsigned int)"Possible allocations after deleting owner range:");
      PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_DeleteOwnerRanges", *(_QWORD *)(a1 + 48));
    }
    return (unsigned int)v5;
  }
}
