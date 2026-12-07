/*
 * XREFs of NtfsDeleteCachedLcnAtIndex
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint
 *     NtfsInsertCachedLcn
 *     NtfsRemoveCachedLcn
 * Callees:
 *     NtfsAddDelWindow
 *     NtfsGetCachedBinIndex
 */

__int64 __fastcall NtfsDeleteCachedLcnAtIndex(__int64 a1, _QWORD *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int16 CachedBinIndex; // ax
  __int64 v9; // rcx
  __int64 v10; // rcx

  v6 = a3;
  v7 = *(_QWORD *)*a2;
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v7, *((_WORD *)a2 + 34), *(_QWORD *)(a2[1] + 24LL * a3 + 8));
  --*(_WORD *)(a2[3] + 2LL * CachedBinIndex);
  --*((_WORD *)a2 + 37);
  v9 = *(_QWORD *)(a2[1] + 24 * v6 + 8);
  *(_QWORD *)(v7 + 4976) -= v9;
  NtfsAddDelWindow(v9, a2, v6, v6, 1);
  return NtfsAddDelWindow(v10, a2, a4, a4, 0);
}
