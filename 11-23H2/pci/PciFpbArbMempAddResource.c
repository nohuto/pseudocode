/*
 * XREFs of PciFpbArbMempAddResource @ 0x1C0071590
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0070D50 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000D6C3 (RtlFreeRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071258 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C00713A4 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempResourcesProgramToFpb @ 0x1C0071D6C (PciFpbArbMempResourcesProgramToFpb.c)
 *     PciFpbArbMempResourcesRevertFromFpb @ 0x1C0071EF4 (PciFpbArbMempResourcesRevertFromFpb.c)
 *     PciFpbArbMempUpdateUnavailableRange @ 0x1C0071FB8 (PciFpbArbMempUpdateUnavailableRange.c)
 */

NTSTATUS __fastcall PciFpbArbMempAddResource(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // r14d
  NTSTATUS result; // eax
  NTSTATUS updated; // esi
  PRTL_RANGE v9; // rax
  __int64 v10; // r8
  char v11; // r15
  char v12; // r14
  int v13; // [rsp+40h] [rbp-19h] BYREF
  PRTL_RANGE Range; // [rsp+48h] [rbp-11h] BYREF
  struct _RTL_RANGE_LIST RangeList; // [rsp+50h] [rbp-9h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+70h] [rbp+17h] BYREF
  char v17; // [rsp+C0h] [rbp+67h] BYREF
  char v18; // [rsp+D8h] [rbp+7Fh] BYREF

  Range = 0LL;
  v17 = 0;
  v4 = 0;
  v18 = 0;
  v13 = 0;
  memset(&RangeList, 0, sizeof(RangeList));
  memset(&Iterator, 0, sizeof(Iterator));
  RtlInitializeRangeList(&RangeList);
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return -1073741811;
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a2 + 48));
  result = RtlCopyRangeList(*(PRTL_RANGE_LIST *)(a2 + 48), *(PRTL_RANGE_LIST *)(a2 + 40));
  if ( result >= 0 )
  {
    updated = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a2 + 48), 0LL);
    if ( updated >= 0 )
    {
      updated = PciFpbArbMempResourcesProgramToFpb(
                  a1,
                  a2,
                  *a3,
                  (unsigned int)&RangeList,
                  (__int64)&v17,
                  (__int64)&v18,
                  (__int64)&v13);
      if ( updated >= 0 )
      {
        updated = 0;
        RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a2 + 40), &Iterator, &Range);
        v9 = Range;
        if ( !Range )
        {
LABEL_10:
          *(_BYTE *)(*(_QWORD *)(a2 + 312) + 26LL) = 1;
          (*(void (__fastcall **)(__int64))(a2 + 168))(a2);
          v11 = v17;
          *(_BYTE *)(*(_QWORD *)(a2 + 312) + 26LL) = 0;
          if ( v11 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), 3LL, v10);
          }
          v12 = v18;
          if ( v18 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), 2LL, v10);
          }
          PciFpbArbMem_ValidateDecodingUpstream(a2, a1);
          if ( v11 || v12 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 196), 2u);
            IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 280LL));
          }
          PciFpbArbMem_TraceDumpCurrentDecoding(a2, (size_t *)"PciFpbArbMempAddResource", a1);
LABEL_22:
          RtlFreeRangeList(&RangeList);
          return updated;
        }
        while ( 1 )
        {
          if ( !v9->Owner )
          {
            updated = PciFpbArbMempUpdateUnavailableRange(*(PRTL_RANGE_LIST *)(a2 + 48));
            if ( updated < 0 )
              break;
          }
          RtlGetNextRange(&Iterator, &Range, 1u);
          v9 = Range;
          if ( !Range )
            goto LABEL_10;
        }
      }
      v4 = v13;
    }
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a2 + 48));
    if ( v4 )
      PciFpbArbMempResourcesRevertFromFpb(a1, a2, *a3, (unsigned int)(v4 - 1));
    PciArbiterTrace(a2, 2uLL, (size_t *)"PciFpbArbMempAddResource", "Failed to add resource to FPB node: 0x%x", updated);
    goto LABEL_22;
  }
  return result;
}
