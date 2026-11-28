/*
 * XREFs of NtfsDeleteDelWindow @ 0x1C01534BC
 * Callers:
 *     NtfsAddDelWindow @ 0x1C014F05C (NtfsAddDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C015202C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C01527DC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkDelWindow @ 0x1C01530A0 (NtfsShrinkDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0153F24 (NtfsCompactCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C0037B80 (memmove.c)
 */

__int64 __fastcall NtfsDeleteDelWindow(__int64 a1, char a2, unsigned __int16 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  int v6; // edx
  __int64 result; // rax

  if ( a2 )
    v4 = *(_QWORD *)(a1 + 32);
  else
    v4 = *(_QWORD *)(a1 + 40);
  v5 = -(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = *(unsigned __int16 *)(v5 + a1 + 66);
  if ( a3 < v6 - 1 )
    memmove((void *)(v4 + 4LL * a3), (const void *)(v4 + 4LL * a3 + 4), 4LL * (v6 - a3 - 1));
  result = 0xFFFFLL;
  --*(_WORD *)(v5 + a1 + 66);
  return result;
}
