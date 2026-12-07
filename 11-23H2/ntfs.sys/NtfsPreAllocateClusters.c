/*
 * XREFs of NtfsPreAllocateClusters
 * Callers:
 *     NtfsAddAllocation
 *     NtfsDefragFileInternal
 * Callees:
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsAreClustersUnprotected
 *     NtfsCheckForAvailableSpace
 *     NtfsRunIsClearOrSet
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  int IsClearOrSet; // eax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rsi
  unsigned int v16; // edx
  unsigned int v17; // r8d
  _LIST_ENTRY *v18; // rcx
  unsigned int v19; // r8d

  IsClearOrSet = 0;
  if ( a5 )
  {
    v13 = *a5;
  }
  else
  {
    v13 = a4;
  }
LABEL_3:
  v14 = IsClearOrSet == 0;
  while ( 1 )
  {
    if ( v14 )
    {
      goto LABEL_8;
    }
    if ( v13 == a4 )
    {
      break;
    }
    if ( v13 - a4 <= 16 )
    {
      v13 = a4;
    }
    else
    {
      v13 += (v13 - a4) / -2;
    }
LABEL_8:
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v19 = 266109;
        v18 = (_LIST_ENTRY *)a1;
LABEL_52:
        NtfsStatusTraceAndDebugInternal(v18, 0xC0000183, v19);
      }
LABEL_53:
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 0LL;
        v19 = 266114;
        goto LABEL_52;
      }
      goto LABEL_53;
    }
    if ( v15 > a2[681] )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 266118;
        goto LABEL_28;
      }
LABEL_29:
      IsClearOrSet = -1073741791;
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
    IsClearOrSet = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = IsClearOrSet == 0;
    if ( IsClearOrSet >= 0 )
    {
      if ( v15 > a2[37] && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 266139;
LABEL_28:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v17);
        }
        goto LABEL_29;
      }
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 266148;
          goto LABEL_28;
        }
        goto LABEL_29;
      }
      IsClearOrSet = NtfsRunIsClearOrSet(a1, (__int64)a2, a3, v13, 0, 0LL);
      v14 = IsClearOrSet == 0;
      if ( IsClearOrSet >= 0 )
      {
        if ( !a2[1028] )
        {
          goto LABEL_18;
        }
        NtfsSetTPMap(a1, a3, v13, 1);
        v14 = IsClearOrSet == 0;
        if ( IsClearOrSet >= 0 )
        {
          goto LABEL_18;
        }
      }
    }
  }
  if ( IsClearOrSet >= 0 )
  {
LABEL_18:
    if ( a6 )
    {
      NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
    }
    else
    {
      NtfsAllocateBitmapRun(a1, (__int64)a2, a3, v13, 0);
    }
    if ( a5 )
    {
      *a5 = v13;
    }
  }
}
