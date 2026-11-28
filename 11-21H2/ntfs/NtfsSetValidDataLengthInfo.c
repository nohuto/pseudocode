/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C01566B4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  int *v10; // r14
  int v11; // ecx
  __int64 v12; // r15
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  signed __int64 v17; // rdx
  signed __int64 v18; // r8

  v4 = *(_QWORD *)(a2 + 184);
  if ( !_bittest16((const signed __int16 *)(a4 + 104), 9u)
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 192) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v14 = -1073741727;
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1000284;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1000299;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 384) || (v7 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 64) + 24LL) )
  {
    v14 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1000310;
    goto LABEL_21;
  }
  v8 = *(_QWORD *)(a3 + 40);
  v9 = **(_QWORD **)(a2 + 24);
  if ( v9 >= v8 && v9 <= *(_QWORD *)(a3 + 32) && v9 >= 0 )
  {
    if ( v9 == v8 )
      return 0LL;
    v10 = (int *)(a3 + 192);
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
      return 0LL;
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
    v11 = *v10;
    v12 = *(_QWORD *)(a3 + 40);
    if ( (*v10 & 0x200) != 0 )
      v11 = *v10;
    if ( (v11 & 0x20000) == 0 )
    {
LABEL_13:
      *(_QWORD *)(a3 + 40) = v9;
      if ( *(_BYTE *)(a3 + 444) )
        *(_QWORD *)(a3 + 448) = v9;
      NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
      ClearFlagInterlocked(v10, 4);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v12, v9 - v12, 0LL);
      return 0LL;
    }
    v17 = *(_QWORD *)(a3 + 448);
    if ( v17 >= v9 )
    {
      if ( *(_QWORD *)(a3 + 40) <= v9 )
        goto LABEL_13;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v17 )
          *(_QWORD *)(a3 + 448) = v18;
        goto LABEL_13;
      }
    }
    *(_QWORD *)(a3 + 448) = v9;
    goto LABEL_13;
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1000324;
    goto LABEL_43;
  }
  return 3221225485LL;
}
