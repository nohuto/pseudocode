/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00D1C50
 * Callers:
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C0006044 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C0006388 (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D1EE8 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C013FE3C (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x1C0155548 (NtfsAddDelayedAllocation.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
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
  unsigned int v16; // r8d
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // r8d

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_4:
  while ( 2 )
  {
    v14 = (_DWORD)result == 0;
    do
    {
      do
      {
        if ( !v14 )
        {
          if ( v13 == a4 )
          {
            if ( (int)result >= 0 )
              goto LABEL_41;
            return result;
          }
          if ( v13 - a4 <= 16 )
            v13 = a4;
          else
            v13 += (v13 - a4) / -2;
        }
        if ( v13 < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 265944;
            v18 = a1;
LABEL_52:
            NtfsStatusTraceAndDebugInternal(v18, 0xC0000183, v19);
          }
LABEL_53:
          ExRaiseStatus(-1073741437);
        }
        v15 = v13 + a3;
        if ( v13 + a3 < a3 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v18 = 0LL;
            v19 = 265949;
            goto LABEL_52;
          }
          goto LABEL_53;
        }
        if ( v15 > a2[679] )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 265952;
            goto LABEL_15;
          }
          goto LABEL_16;
        }
        v17 = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
        if ( NtfsStatusDebugFlags
          && v17
          && v17 != 294
          && v17 - 298 > 1
          && v17 < 0xFFFFFFED
          && v17 != -1073741802
          && v17 + 2147483643 > 1
          && v17 != -1073741807
          && v17 != 259
          && v17 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v17, 0x40EE5u);
        }
        result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
        v14 = (_DWORD)result == 0;
      }
      while ( (int)result < 0 );
      if ( v15 >= a2[37] && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265974;
          goto LABEL_15;
        }
        goto LABEL_16;
      }
      if ( !NtfsAreClustersUnprotected((__int64)a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v16 = 265983;
LABEL_15:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, v16);
        }
LABEL_16:
        result = 3221225505LL;
        goto LABEL_4;
      }
      result = NtfsRunIsClearOrSet(a1, 0, 0LL);
      v14 = (_DWORD)result == 0;
    }
    while ( (int)result < 0 );
    if ( a2[1026] )
    {
      result = NtfsSetTPMap(a1, a3, v13, 1LL);
      if ( (int)result < 0 )
        continue;
    }
    break;
  }
LABEL_41:
  if ( a6 )
    NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, (_DWORD)a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
