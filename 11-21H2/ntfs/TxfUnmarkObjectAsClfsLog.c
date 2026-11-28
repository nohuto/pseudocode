/*
 * XREFs of TxfUnmarkObjectAsClfsLog @ 0x1C01860E4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 */

void __fastcall TxfUnmarkObjectAsClfsLog(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  bool i; // zf
  __int64 v7; // rcx
  const signed __int32 *NextChildScb; // rax

  v2 = *(_QWORD *)(a1 + 176);
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 256);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 464);
  for ( i = v5 == a1 + 464; ; i = a1 + 464 == v5 )
  {
    if ( !i )
      v4 = v5 - 40;
    if ( !v4 || (*(_DWORD *)(v4 + 4) & 0x100) != 0 )
      break;
    v5 = *(_QWORD *)(v4 + 40);
    v4 = 0LL;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v2 + 104) + 8LL));
  if ( !v4 )
  {
    if ( *(_QWORD *)(v2 + 312) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 312) + 16LL) + 6312LL) )
    {
      if ( _bittest((const signed __int32 *)(a1 + 496), 0x16u) )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 96) + 268LL));
    }
    *(_DWORD *)(a1 + 496) &= ~0x400000u;
    v7 = 0LL;
    while ( 1 )
    {
      NextChildScb = (const signed __int32 *)NtfsGetNextChildScb(v2, v7, 0);
      v7 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( _bittest(NextChildScb + 124, 0x16u) )
        return;
    }
    *(_DWORD *)(v2 + 4) &= ~0x20000u;
  }
}
