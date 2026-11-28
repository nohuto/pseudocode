/*
 * XREFs of NtfsGetCachedLengthInsertionPoint @ 0x1C01533F4
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0152A80 (NtfsInsertCachedLcnAtIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x1C0034F84 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014EC14 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C01524CC (NtfsPositionCachedLcnByLength.c)
 *     NtfsGrowCachedRuns @ 0x1C01C2C20 (NtfsGrowCachedRuns.c)
 */

__int64 __fastcall NtfsGetCachedLengthInsertionPoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // ax
  unsigned __int16 v9; // si
  unsigned __int16 v10; // r8
  unsigned __int16 CachedBinIndex; // r8
  __int64 v13; // r10
  int v14; // edx
  unsigned __int16 v15; // r11
  __int16 v16; // di
  __int16 v17; // cx
  unsigned __int16 v18; // r9
  __int64 v19; // rdi
  unsigned __int16 v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF

  v21 = a3;
  v4 = *(_WORD *)(a2 + 60);
  v9 = 0;
  v20 = 0;
  if ( *(_WORD *)(a2 + 62) == v4 && !*(_WORD *)(a2 + 66) && !(unsigned __int8)NtfsGrowCachedRuns() )
  {
    if ( !*(_WORD *)(a2 + 62) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x44399u);
      ExRaiseStatus(-1073741670);
    }
    CachedBinIndex = NtfsGetCachedBinIndex(a1, **(_QWORD **)a2, *(_WORD *)(a2 + 68), a4);
    if ( !CachedBinIndex )
      return 0xFFFFLL;
    v13 = *(_QWORD *)(a2 + 24);
    v14 = 0;
    v15 = *(_WORD *)(a2 + 58);
    v16 = 0;
    v17 = 0;
    v18 = 0;
    while ( *(_WORD *)(v13 + 2LL * (unsigned __int16)v14) <= v15 )
    {
      v9 = v16 + 1;
      v20 = v9;
      v17 = v16 + 1;
      v14 = (unsigned __int16)++v16;
      v18 = v9;
      if ( v9 >= CachedBinIndex )
        return 0xFFFFLL;
    }
    v19 = v17 ? NtfsGetMaxLengthForCachedBin(a1, v14, *(_WORD *)(a2 + 68), v18 - 1) + 1 : 1LL;
    NtfsGetMaxLengthForCachedBin(a1, v14, *(_WORD *)(a2 + 68), v9);
    if ( !v19 )
      return 0xFFFFLL;
    NtfsPositionCachedLcnByLength(a2, v19, 0LL, 0LL, 1, &v20);
    NtfsDeleteCachedLcnAtIndex(a1, a2, *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v20), v20);
  }
  if ( NtfsPositionCachedLcnByLength(a2, a4, &v21, 0LL, 1, &v20) )
  {
    v10 = v20;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v20)) < a3 )
      return (unsigned __int16)(v20 + 1);
  }
  else
  {
    return v20;
  }
  return v10;
}
