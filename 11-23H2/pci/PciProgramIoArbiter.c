/*
 * XREFs of PciProgramIoArbiter @ 0x1C00560E4
 * Callers:
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0065770 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciRangeListFromResourceList @ 0x1C0056794 (PciRangeListFromResourceList.c)
 *     PciExcludeRangesFromWindow @ 0x1C00654E0 (PciExcludeRangesFromWindow.c)
 */

__int64 __fastcall PciProgramIoArbiter(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        unsigned int a4,
        PRTL_RANGE_LIST RangeList)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // rsi
  NTSTATUS Range; // ebx
  __int64 v9; // rax
  int v11; // ecx
  struct _RTL_RANGE_LIST *v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // rsi
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a3;
  Start[0] = 0LL;
  v7 = a4;
  Range = PciRangeListFromResourceList(a1, a2, a3, a4, RangeList);
  if ( Range >= 0 )
  {
    if ( (_DWORD)v7 )
    {
      v9 = *(_QWORD *)(a1 + 144);
      if ( v9 )
      {
        v11 = *(_DWORD *)(v9 + 916);
        v12 = 0LL;
        if ( (v11 & 2) != 0 )
        {
          v12 = &PciVgaAndIsaBitExclusionList;
          if ( (v11 & 1) == 0 )
            v12 = &PciIsaBitExclusionList;
        }
        v13 = v5 + 20 * v7;
        while ( v5 < v13 )
        {
          if ( *(_BYTE *)v5 == 1 && *(char *)(v5 + 2) < 0 )
          {
            if ( !v12
              || (Range = PciExcludeRangesFromWindow(
                            *(_QWORD *)(v5 + 4),
                            *(_QWORD *)(v5 + 4) + *(unsigned int *)(v5 + 12) - 1LL,
                            RangeList),
                  Range >= 0) )
            {
              v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) + 688LL);
              if ( v14 )
              {
                KeEnterCriticalRegion();
                KeWaitForSingleObject(*(PVOID *)(v14 + 8), Executive, 0, 0, 0LL);
                Range = PciExcludeRangesFromWindow(
                          *(_QWORD *)(v5 + 4),
                          *(_QWORD *)(v5 + 4) + *(unsigned int *)(v5 + 12) - 1LL,
                          RangeList);
                KeSetEvent(*(PRKEVENT *)(v14 + 8), 0, 0);
                KeLeaveCriticalRegion();
                if ( Range >= 0 )
                {
                  Range = RtlFindRange(RangeList, 0LL, 0xFFFFFFFFFFFFFFFFuLL, 4u, 4u, 0, 0, 0LL, 0LL, Start);
                  if ( Range < 0 )
                    return (unsigned int)-1073741670;
                }
              }
              else
              {
                return (unsigned int)-1073741811;
              }
            }
            return (unsigned int)Range;
          }
          v5 += 20LL;
        }
      }
    }
    return 0;
  }
  return (unsigned int)Range;
}
