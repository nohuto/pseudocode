/*
 * XREFs of NtfsDeleteCachedLcnAtIndex @ 0x1C014EB54
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0153334 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     NtfsAddDelWindow @ 0x1C014EF9C (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsDeleteCachedLcnAtIndex(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int16 CachedBinIndex; // ax
  __int64 v9; // rcx
  int v10; // ecx

  v6 = a3;
  v7 = **(_QWORD **)a2;
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v7, *(_WORD *)(a2 + 68), *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * a3 + 8));
  --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2LL * CachedBinIndex);
  --*(_WORD *)(a2 + 74);
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24 * v6 + 8);
  *(_QWORD *)(v7 + 4976) -= v9;
  NtfsAddDelWindow(v9, a2, (unsigned __int16)v6, (unsigned __int16)v6, 1);
  return NtfsAddDelWindow(v10, a2, a4, a4, 0);
}
