/*
 * XREFs of PciMemoryArbiter_CommitAllocation @ 0x1C0052D20
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000D6B3 (RtlFreeRangeList_0.c)
 *     PciArbiterTrace @ 0x1C005357C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00535D4 (PciArbiterTraceDumpRangeList.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0070FF0 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071208 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 */

__int64 __fastcall PciMemoryArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rax
  int v7; // esi
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v4 = *(void **)(v2 + 88);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *(_DWORD *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 88) = 0LL;
  v5 = *(void **)(v2 + 104);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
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
    4,
    (unsigned int)"PciMemoryArbiter_CommitAllocation",
    (unsigned int)"Commit allocation: 0x%x, dump allocation:");
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_CommitAllocation", *(_QWORD *)(a1 + 40));
  v8 = *(_DWORD *)(v3 + 1200);
  if ( (v8 & 1) != 0 && (v8 & 2) == 0 && !*(_BYTE *)(v2 + 26) && *(_DWORD *)v2 != 2 )
  {
    PciArbiterTrace(
      a1,
      4,
      (unsigned int)"PciMemoryArbiter_CommitAllocation",
      (unsigned int)"FreeAvailableRangesUpstream in the FPB hierarchy.");
    v7 = PciFpbArbMem_FreeAvailableRangesUpstream(a1, v3 + 1008);
    if ( v7 >= 0 )
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_CommitAllocation",
        (unsigned int)"Dump FPB decoding after FreeAvailableRangesUpstream:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_CommitAllocation", v3 + 1008);
    }
    else
    {
      PciArbiterTrace(
        a1,
        4,
        (unsigned int)"PciMemoryArbiter_CommitAllocation",
        (unsigned int)"FreeAvailableRangesUpstream failed: 0x%x.");
    }
  }
  return (unsigned int)v7;
}
