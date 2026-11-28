/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C014F530
 * Callers:
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAreClustersUnprotected @ 0x1C001E1EC (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001F148 (NtfsCheckForAvailableSpace.c)
 *     NtfsRunIsClearOrSet @ 0x1C014ED54 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C015155C (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C01535F0 (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C02073F0 (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rsi
  unsigned int v16; // edx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int v19; // r8d

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( 1 )
  {
    if ( v14 )
      goto LABEL_8;
    if ( v13 == a4 )
      break;
    if ( v13 - a4 <= 16 )
      v13 = a4;
    else
      v13 += (v13 - a4) / -2;
LABEL_8:
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 266109;
        v18 = a1;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000183, v19);
      }
LABEL_54:
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 0LL;
        v19 = 266114;
        goto LABEL_53;
      }
      goto LABEL_54;
    }
    if ( v15 > a2[681] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 266118;
        goto LABEL_29;
      }
LABEL_30:
      result = 3221225505LL;
      goto LABEL_3;
    }
    v16 = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags
      && v16
      && v16 != 294
      && v16 - 298 > 1
      && v16 < 0xFFFFFFED
      && v16 != -1073741608
      && v16 != -1073741802
      && v16 != -1073741807
      && v16 + 2147483643 > 1
      && v16 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 0x40F8Au);
    }
    result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 > a2[37] && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 266139;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v17);
        }
        goto LABEL_30;
      }
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 266148;
          goto LABEL_29;
        }
        goto LABEL_30;
      }
      result = NtfsRunIsClearOrSet(a1, (__int64)a2, a3, v13, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( !a2[1028] )
          goto LABEL_18;
        result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_18;
      }
    }
  }
  if ( (int)result >= 0 )
  {
LABEL_18:
    if ( a6 )
      NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
    else
      NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
    if ( a5 )
      *a5 = v13;
    return 0LL;
  }
  return result;
}
