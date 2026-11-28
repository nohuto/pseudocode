/*
 * XREFs of NtfsInitializeCachedRuns @ 0x1C0195AFC
 * Callers:
 *     NtfsInitializeAlignedCachedRuns @ 0x1C00481F0 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 *     NtfsCreateDefaultTier @ 0x1C0195938 (NtfsCreateDefaultTier.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     NtfsAddDelWindow @ 0x1C014CE38 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v4; // rbx
  unsigned int v7; // esi
  __int64 v8; // r9
  PVOID PoolWithTag; // rax
  unsigned __int16 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)a3 = a2;
  v7 = a4;
  *(_WORD *)(a3 + 56) = a4;
  *(_WORD *)(a3 + 76) = a4;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x300uLL, 0x4246744Eu);
  *(_QWORD *)(a3 + 16) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40uLL, 0x4246744Eu);
  *(_WORD *)(a3 + 60) = 32;
  v8 = (unsigned __int16)(NtfsGetCachedBinIndex(a1, v4, 0xFFFFu, *(_QWORD *)(v4 + 4952)) + 1);
  *(_WORD *)(a3 + 68) = v8;
  *(_WORD *)(a3 + 58) = v7 / (unsigned int)v8;
  *(_QWORD *)(a3 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 2 * v8, 0x4246744Eu);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x4246744Eu);
  v10 = *(_WORD *)(a3 + 60) - 1;
  *(_QWORD *)(a3 + 40) = PoolWithTag;
  NtfsAddDelWindow(v11, (_QWORD *)a3, 0, v10, 1);
  NtfsAddDelWindow(v12, (_QWORD *)a3, 0, *(_WORD *)(a3 + 60) - 1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_DWORD *)(a3 + 72) = 0;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  return result;
}
