/*
 * XREFs of NtfsReinitializeCachedRuns @ 0x1C01950BC
 * Callers:
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0195054 (NtfsReinitializeCachedRunsInTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAddDelWindow @ 0x1C014CE38 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsReinitializeCachedRuns(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v5; // rbp
  __int16 CachedBinIndex; // ax
  __int16 v7; // di
  unsigned __int16 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 result; // rax
  PVOID PoolWithTag; // rdi
  PVOID v13; // rsi
  void *v14; // rcx
  PVOID v15; // rsi

  v5 = **(_QWORD **)a2;
  if ( a3 > *(_WORD *)(a2 + 76) )
    a3 = *(_WORD *)(a2 + 76);
  *(_WORD *)(a2 + 56) = a3;
  if ( *(_WORD *)(a2 + 60) != 32 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x300uLL, 0x4246744Eu);
    if ( PoolWithTag )
    {
      v13 = ExAllocatePoolWithTag(PoolType, 0x40uLL, 0x4246744Eu);
      if ( v13 )
      {
        ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
        v14 = *(void **)(a2 + 16);
        *(_QWORD *)(a2 + 8) = PoolWithTag;
        ExFreePoolWithTag(v14, 0);
        *(_QWORD *)(a2 + 16) = v13;
        *(_WORD *)(a2 + 60) = 32;
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v5, 0xFFFFu, *(_QWORD *)(v5 + 4952));
  v7 = CachedBinIndex + 1;
  if ( CachedBinIndex + 1 != *(_WORD *)(a2 + 68) )
  {
    v15 = ExAllocatePoolWithTag(PoolType, 2LL * (unsigned __int16)(CachedBinIndex + 1), 0x4246744Eu);
    if ( v15 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 24), 0);
      *(_QWORD *)(a2 + 24) = v15;
      *(_WORD *)(a2 + 68) = v7;
    }
  }
  memset(*(void **)(a2 + 24), 0, 2LL * *(unsigned __int16 *)(a2 + 68));
  v8 = *(_WORD *)(a2 + 60) - 1;
  *(_DWORD *)(a2 + 64) = 0;
  NtfsAddDelWindow(v9, (_QWORD *)a2, 0, v8, 1);
  NtfsAddDelWindow(v10, (_QWORD *)a2, 0, *(_WORD *)(a2 + 60) - 1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a2 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 62) = 0;
  *(_DWORD *)(a2 + 72) = 0;
  return result;
}
