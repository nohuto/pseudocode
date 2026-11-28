/*
 * XREFs of PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy @ 0x1C00103FC
 * Callers:
 *     PciBridgeSpreadExtraResources @ 0x1C00564C0 (PciBridgeSpreadExtraResources.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbFindLongestConsecutiveMemoryRangeAvailableLegacy(
        __int64 a1,
        char a2,
        unsigned __int64 *a3)
{
  struct _KEVENT **v3; // r15
  __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 Start; // r14
  __int64 v9; // rbx
  unsigned __int64 result; // rax
  struct _RTL_RANGE_LIST RangeList; // [rsp+30h] [rbp-40h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-20h] BYREF
  PRTL_RANGE Range; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 *v14; // [rsp+C0h] [rbp+50h]

  v14 = a3;
  Range = 0LL;
  v3 = (struct _KEVENT **)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 8);
  memset(&RangeList, 0, sizeof(RangeList));
  v6 = a1;
  memset(&Iterator, 0, sizeof(Iterator));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v4 + 168), Executive, 0, 0, 0LL);
  v7 = 0LL;
  Start = 0LL;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)v6 + 680LL);
    if ( v9 )
    {
      RtlInitializeRangeList(&RangeList);
      if ( RtlInvertRangeList(&RangeList, *(PRTL_RANGE_LIST *)(v9 + 40)) >= 0 )
      {
        RtlGetFirstRange(&RangeList, &Iterator, &Range);
        while ( Range )
        {
          if ( a2 )
          {
            if ( Range->End > 0xFFFFFFFF )
              goto LABEL_11;
          }
          else if ( Range->Start < 0xFFFFFFFF )
          {
            goto LABEL_11;
          }
          if ( Range->End - Range->Start + 1 > v7 )
          {
            v7 = Range->End - Range->Start + 1;
            Start = Range->Start;
          }
LABEL_11:
          RtlGetNextRange(&Iterator, &Range, 1u);
        }
      }
      RtlFreeRangeList(&RangeList);
    }
    if ( (*(_DWORD *)(v6 + 192) & 2) != 0 )
      break;
    v6 = *(_QWORD *)(v6 + 16);
  }
  KeSetEvent(*v3 + 7, 0, 0);
  KeLeaveCriticalRegion();
  result = v7;
  *v14 = Start;
  return result;
}
