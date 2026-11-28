/*
 * XREFs of PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C0071040
 * Callers:
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0056920 (PciMemoryArbiter_CommitAllocation.c)
 * Callees:
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x1C00571D4 (PciArbiterTraceDumpRangeList.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071258 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbArbMempFreeAvailableRange @ 0x1C0071BFC (PciFpbArbMempFreeAvailableRange.c)
 */

__int64 __fastcall PciFpbArbMem_FreeAvailableRangesUpstream(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD **v3; // rbx
  struct _RTL_RANGE_LIST *v6; // r15
  char v7; // r14
  __int64 v8; // r12
  NTSTATUS v9; // esi
  PRTL_RANGE i; // rax
  unsigned __int64 Start; // [rsp+20h] [rbp-60h]
  unsigned __int64 End; // [rsp+28h] [rbp-58h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+60h] [rbp-20h] BYREF
  char v15; // [rsp+B8h] [rbp+38h] BYREF
  PRTL_RANGE Range; // [rsp+C0h] [rbp+40h] BYREF

  Range = 0LL;
  v2 = *(_DWORD *)(a2 + 192);
  v3 = (_QWORD **)a2;
  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (v2 & 2) != 0 )
    return 3221225485LL;
  RtlInitializeRangeList(&RangeList);
  while ( 1 )
  {
    v6 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
    v7 = 0;
    v8 = (*v3)[35];
    a1 = *(_QWORD *)(*v3[2] + 680LL);
    PciArbiterTrace(a1, 4uLL, (size_t *)"PciFpbArbMem_FreeAvailableRangesUpstream", "Dump FPB decoding before free:");
    PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciFpbArbMem_FreeAvailableRangesUpstream", v3);
    v9 = RtlInvertRangeList(&RangeList, v6);
    if ( v9 < 0 )
      break;
    PciArbiterTrace(a1, 4uLL, (size_t *)"PciFpbArbMem_FreeAvailableRangesUpstream", "Dump ranges to free:");
    PciArbiterTraceDumpRangeList(a1, (size_t *)"PciFpbArbMem_FreeAvailableRangesUpstream", &RangeList);
    RtlGetFirstRange(&RangeList, &Iterator, &Range);
    for ( i = Range; Range; i = Range )
    {
      End = i->End;
      Start = i->Start;
      v15 = 0;
      if ( (int)PciFpbArbMempFreeAvailableRange(v3, v6, a1, v8, Start, End, &v15) >= 0 && v15 )
        v7 = 1;
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
    PciArbiterTrace(a1, 4uLL, (size_t *)"PciFpbArbMem_FreeAvailableRangesUpstream", "Dump FPB decoding after free:");
    PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciFpbArbMem_FreeAvailableRangesUpstream", v3);
    if ( !v7 || (v3[2][24] & 2) != 0 )
    {
      v9 = 0;
      break;
    }
    RtlFreeRangeList(&RangeList);
    RtlInitializeRangeList(&RangeList);
    v3 = (_QWORD **)v3[2];
  }
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v9;
}
