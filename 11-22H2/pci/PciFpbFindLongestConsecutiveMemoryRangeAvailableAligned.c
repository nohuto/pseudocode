/*
 * XREFs of PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned @ 0x1C0073184
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1C006D14C (PciBridgeRevalidateSpreadResources.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbFindLongestConsecutiveMemoryRangeAvailableAligned(
        __int64 a1,
        unsigned __int64 a2,
        char a3,
        unsigned __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  char v7; // r13
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r15
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 End; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 result; // rax
  struct _KEVENT **v15; // [rsp+30h] [rbp-50h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+38h] [rbp-48h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+58h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+C0h] [rbp+40h] BYREF
  char v19; // [rsp+D0h] [rbp+50h]
  unsigned __int64 *v20; // [rsp+D8h] [rbp+58h]

  v20 = a4;
  v19 = a3;
  Range = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  memset(&RangeList, 0, sizeof(RangeList));
  v15 = (struct _KEVENT **)(a1 + 8);
  v6 = a1;
  memset(&Iterator, 0, sizeof(Iterator));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v4 + 168), Executive, 0, 0, 0LL);
  v7 = v19;
  v8 = 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)v6 + 680LL);
    if ( v10 )
    {
      RtlInitializeRangeList(&RangeList);
      if ( RtlInvertRangeList(&RangeList, *(PRTL_RANGE_LIST *)(v10 + 40)) >= 0 )
      {
        RtlGetFirstRange(&RangeList, &Iterator, &Range);
        while ( Range )
        {
          if ( v7 )
          {
            if ( Range->End > 0xFFFFFFFF )
              goto LABEL_13;
          }
          else if ( Range->Start < 0xFFFFFFFF )
          {
            goto LABEL_13;
          }
          v11 = ~(a2 - 1) & (Range->Start + a2 - 1);
          End = Range->End;
          if ( End >= v11 )
          {
            v13 = End - v11 + 1;
            if ( v13 >= a2 && v13 > v8 )
            {
              v8 = v13;
              v9 = ~(a2 - 1) & (Range->Start + a2 - 1);
            }
          }
LABEL_13:
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
      }
      RtlFreeRangeList(&RangeList);
    }
    if ( (*(_DWORD *)(v6 + 192) & 2) != 0 )
      break;
    v6 = *(_QWORD *)(v6 + 16);
  }
  KeSetEvent(*v15 + 7, 0, 0);
  KeLeaveCriticalRegion();
  result = v8;
  *v20 = v9;
  return result;
}
