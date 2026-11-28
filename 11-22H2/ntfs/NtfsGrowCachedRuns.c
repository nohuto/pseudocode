/*
 * XREFs of NtfsGrowCachedRuns @ 0x1C01C2C50
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C0153334 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsAddDelWindow @ 0x1C014EF9C (NtfsAddDelWindow.c)
 */

char __fastcall NtfsGrowCachedRuns(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rbp
  char *v6; // r14
  __int64 v7; // r8
  void *v8; // rcx
  unsigned __int16 v9; // bx
  __int64 v10; // rcx
  __int64 v11; // rcx
  char *v13; // rcx
  char *v14; // rdx
  __int64 v15; // r8

  v2 = *(unsigned __int16 *)(a2 + 60);
  if ( (unsigned __int16)v2 > (unsigned __int16)word_1C00A8774 )
  {
    v4 = *(_WORD *)(a2 + 56);
    if ( v2 <= v4 - (unsigned __int16)word_1C00A8774 )
      v4 = word_1C00A8774 + v2;
  }
  else
  {
    v4 = 2 * v2;
  }
  if ( v4 <= (unsigned __int16)v2 )
    return 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 24LL * v4, 0x4246744Eu);
  if ( !PoolWithTag )
    return 0;
  v6 = (char *)ExAllocatePoolWithTag(PoolType, 2LL * v4, 0x4246744Eu);
  if ( !v6 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    return 0;
  }
  memmove(PoolWithTag, *(const void **)(a2 + 8), 24LL * *(unsigned __int16 *)(a2 + 62));
  memmove(v6, *(const void **)(a2 + 16), 2LL * *(unsigned __int16 *)(a2 + 62));
  v7 = *(unsigned __int16 *)(a2 + 62);
  if ( (unsigned __int16)v7 < (unsigned __int16)v2 )
  {
    v13 = &PoolWithTag[24 * v7 + 16];
    v14 = &v6[2 * v7];
    v15 = (unsigned __int16)(v2 - v7);
    do
    {
      *((_QWORD *)v13 - 1) = 0LL;
      *(_WORD *)v13 = -1;
      v13 += 24;
      *(_WORD *)v14 = -1;
      v14 += 2;
      --v15;
    }
    while ( v15 );
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
  v8 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 8) = PoolWithTag;
  ExFreePoolWithTag(v8, 0);
  *(_WORD *)(a2 + 60) = v4;
  v9 = v4 - 1;
  *(_QWORD *)(a2 + 16) = v6;
  NtfsAddDelWindow(v10, (_QWORD *)a2, v2, v9, 1);
  NtfsAddDelWindow(v11, (_QWORD *)a2, v2, v9, 0);
  return 1;
}
