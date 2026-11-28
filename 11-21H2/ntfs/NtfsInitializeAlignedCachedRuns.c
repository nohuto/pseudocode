/*
 * XREFs of NtfsInitializeAlignedCachedRuns @ 0x1C00481F0
 * Callers:
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0236864 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeCachedRuns @ 0x1C0195AFC (NtfsInitializeCachedRuns.c)
 */

char __fastcall NtfsInitializeAlignedCachedRuns(_QWORD *a1, __int64 a2, char a3)
{
  char v5; // r15
  char v6; // r14
  int v7; // esi
  _QWORD *i; // r14
  _BYTE *PoolWithTag; // rbx
  int v11; // [rsp+20h] [rbp-48h]
  unsigned __int16 v13; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0;
  v7 = 1 << a3;
  if ( (*(_DWORD *)(a2 + 568) & (1 << a3)) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    v5 = 1;
    LOBYTE(v11) = 1;
    if ( (*(_DWORD *)(a2 + 568) & v7) == 0 )
    {
      v13 = word_1C00A4788;
      for ( i = *(_QWORD **)(a2 + 512); i != (_QWORD *)(a2 + 512); i = (_QWORD *)*i )
      {
        if ( !i[a3 + 20] )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x4246744Eu);
          NtfsInitializeCachedRuns(a1, i - 1, PoolWithTag, v13, v11, PoolWithTag);
          PoolWithTag[70] = a3;
          i[a3 + 20] = PoolWithTag;
        }
      }
      *(_DWORD *)(a2 + 568) |= v7;
      v6 = 1;
    }
  }
  if ( v5 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  return v6;
}
