/*
 * XREFs of NtfsReinitializeCachedRuns @ 0x1C0194D00
 * Callers:
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0194C98 (NtfsReinitializeCachedRunsInTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAddDelWindow @ 0x1C014F05C (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsReinitializeCachedRuns(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v4; // rbp
  __int64 v6; // r14
  __int16 CachedBinIndex; // ax
  __int16 v8; // di
  unsigned __int16 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  PVOID PoolWithTag; // rdi
  PVOID v14; // rsi
  void *v15; // rcx
  PVOID v16; // rsi

  v4 = (unsigned __int16)word_1C00A8772;
  v6 = **(_QWORD **)a2;
  if ( a3 > *(_WORD *)(a2 + 76) )
    a3 = *(_WORD *)(a2 + 76);
  *(_WORD *)(a2 + 56) = a3;
  if ( *(_WORD *)(a2 + 60) != (_WORD)v4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 24 * v4, 0x4246744Eu);
    if ( PoolWithTag )
    {
      v14 = ExAllocatePoolWithTag(PoolType, 2 * v4, 0x4246744Eu);
      if ( v14 )
      {
        ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
        v15 = *(void **)(a2 + 16);
        *(_QWORD *)(a2 + 8) = PoolWithTag;
        ExFreePoolWithTag(v15, 0);
        *(_QWORD *)(a2 + 16) = v14;
        *(_WORD *)(a2 + 60) = v4;
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v6, 0xFFFFu, *(_QWORD *)(v6 + 4968));
  v8 = CachedBinIndex + 1;
  if ( CachedBinIndex + 1 != *(_WORD *)(a2 + 68) )
  {
    v16 = ExAllocatePoolWithTag(PoolType, 2LL * (unsigned __int16)(CachedBinIndex + 1), 0x4246744Eu);
    if ( v16 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 24), 0);
      *(_QWORD *)(a2 + 24) = v16;
      *(_WORD *)(a2 + 68) = v8;
    }
  }
  memset(*(void **)(a2 + 24), 0, 2LL * *(unsigned __int16 *)(a2 + 68));
  v9 = *(_WORD *)(a2 + 60) - 1;
  *(_DWORD *)(a2 + 64) = 0;
  NtfsAddDelWindow(v10, (_QWORD *)a2, 0, v9, 1);
  NtfsAddDelWindow(v11, (_QWORD *)a2, 0, *(_WORD *)(a2 + 60) - 1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a2 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 62) = 0;
  *(_DWORD *)(a2 + 72) = 0;
  return result;
}
