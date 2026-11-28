/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C014C80C
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x1C0033A24 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C014C9F0 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014CD80 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsGrowCachedRuns @ 0x1C01ABD38 (NtfsGrowCachedRuns.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // ax
  unsigned __int16 v9; // di
  unsigned __int16 v10; // r8
  unsigned __int16 CachedBinIndex; // ax
  __int64 v13; // rdx
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r8
  __int64 v16; // rsi
  unsigned __int16 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = a3;
  v4 = *(_WORD *)(a2 + 60);
  v9 = 0;
  v17 = 0;
  if ( *(_WORD *)(a2 + 62) == v4 && !*(_WORD *)(a2 + 66) && !(unsigned __int8)NtfsGrowCachedRuns() )
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4424Bu);
      ExRaiseStatus(-1073741670);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **(_QWORD **)a2, *(_WORD *)(a2 + 68), a4);
    if ( !CachedBinIndex )
      return 0xFFFFLL;
    v13 = *(_QWORD *)(a2 + 24);
    v14 = 0;
    v15 = *(_WORD *)(a2 + 58);
    while ( *(_WORD *)(v13 + 2LL * v14) <= v15 )
    {
      v9 = v14 + 1;
      v17 = v9;
      ++v14;
      if ( v9 >= CachedBinIndex )
        return 0xFFFFLL;
    }
    v16 = v14 ? NtfsGetMaxLengthForCachedBin(a1, v13, *(_WORD *)(a2 + 68), v14 - 1) + 1 : 1LL;
    NtfsGetMaxLengthForCachedBin(a1, v13, *(_WORD *)(a2 + 68), v9);
    if ( !v16 )
      return 0xFFFFLL;
    NtfsPositionCachedLcnByLength(a2, v16, 0, 0, 1, (__int64)&v17);
    NtfsDeleteCachedLcnAtIndex(a1, a2, *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v17), v17);
  }
  if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, a4, (unsigned int)&v18, 0, 1, (__int64)&v17) )
  {
    v10 = v17;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v17)) < a3 )
      return (unsigned __int16)(v17 + 1);
  }
  else
  {
    return v17;
  }
  return v10;
}
