/*
 * XREFs of PciMemoryArbiter_CommitAllocation
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_FreeAvailableRangesUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     RtlFreeRangeList_0
 */

__int64 __fastcall PciMemoryArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // eax
  int v10; // eax

  v2 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v4 = *(void **)(v2 + 88);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  *(_DWORD *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 88) = 0LL;
  v5 = *(void **)(v2 + 104);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  *(_OWORD *)(v2 + 72) = 0LL;
  *(_OWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_BYTE *)(v2 + 24) = 0;
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v6 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v6;
  v7 = 0;
  PciArbiterTrace(
    a1,
    4uLL,
    (size_t *)"PciMemoryArbiter_CommitAllocation",
    "Commit allocation: 0x%x, dump allocation:",
    0);
  PciArbiterTraceDumpRangeList(a1, (size_t *)"PciMemoryArbiter_CommitAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
  v8 = *(_DWORD *)(v3 + 1200);
  if ( (v8 & 1) != 0 && (v8 & 2) == 0 && !*(_BYTE *)(v2 + 26) && *(_DWORD *)v2 != 2 )
  {
    PciArbiterTrace(
      a1,
      4uLL,
      (size_t *)"PciMemoryArbiter_CommitAllocation",
      "FreeAvailableRangesUpstream in the FPB hierarchy.");
    v10 = PciFpbArbMem_FreeAvailableRangesUpstream(a1, v3 + 1008);
    v7 = v10;
    if ( v10 >= 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_CommitAllocation",
        "Dump FPB decoding after FreeAvailableRangesUpstream:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, (size_t *)"PciMemoryArbiter_CommitAllocation", v3 + 1008);
    }
    else
    {
      PciArbiterTrace(
        a1,
        4uLL,
        (size_t *)"PciMemoryArbiter_CommitAllocation",
        "FreeAvailableRangesUpstream failed: 0x%x.",
        v10);
    }
  }
  return v7;
}
