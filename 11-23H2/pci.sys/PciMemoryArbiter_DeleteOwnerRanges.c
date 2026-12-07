/*
 * XREFs of PciMemoryArbiter_DeleteOwnerRanges
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace
 *     PciArbiterTraceDumpRangeList
 *     RtlDeleteOwnersRanges_0
 */

__int64 __fastcall PciMemoryArbiter_DeleteOwnerRanges(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  NTSTATUS v5; // eax
  unsigned __int32 v6; // ebx

  v2 = *(_QWORD *)(a1 + 312);
  PciArbiterTrace(a1, 4uLL, (size_t *)"PciMemoryArbiter_DeleteOwnerRanges", "Delete owner range for: 0x%p.", a2);
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_DeleteOwnerRanges",
    "Possible allocations before deleting owner range:");
  PciArbiterTraceDumpRangeList(
    a1,
    (size_t *)"PciMemoryArbiter_DeleteOwnerRanges",
    *(struct _RTL_RANGE_LIST **)(a1 + 48));
  if ( *(_BYTE *)(v2 + 26) )
  {
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_DeleteOwnerRanges",
      "DeleteOwnerRanges is skipped as the arbiter is in append resource mode.");
    return 0LL;
  }
  else
  {
    v5 = RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      PciArbiterTrace(a1, 2uLL, (size_t *)"PciMemoryArbiter_DeleteOwnerRanges", "Delete owner range failed: 0x%x.", v5);
    }
    else
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_DeleteOwnerRanges",
        "Possible allocations after deleting owner range:");
      PciArbiterTraceDumpRangeList(
        a1,
        (size_t *)"PciMemoryArbiter_DeleteOwnerRanges",
        *(struct _RTL_RANGE_LIST **)(a1 + 48));
    }
    return v6;
  }
}
