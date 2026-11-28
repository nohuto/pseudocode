/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00E6584
 * Callers:
 *     NtfsMoveLcb @ 0x1C00E4E80 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C000CC74 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsGetNextScb @ 0x1C00E21A8 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsDeleteNormalizedName @ 0x1C026F200 (NtfsDeleteNormalizedName.c)
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  bool v4; // r12
  __int64 v5; // rbp
  _QWORD *result; // rax
  __int64 v7; // rcx
  _QWORD *NextScb; // rbx
  _QWORD *v9; // rsi
  _QWORD *NextChildLcb; // rax

  *(_DWORD *)(a2 + 156) = 0;
  v4 = (!a1
     || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
     && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  NtfsRemovePrefix(a1, a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 5008LL, *(unsigned int *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 32);
  }
  v5 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), v5, 0);
    v5 = (__int64)result;
    if ( !result )
      break;
    NextScb = result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        if ( v4 )
          FsRtlAcquireHeaderMutex(NextScb + 14, NextScb + 19);
        v9 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb(v7, NextScb, v9);
          v9 = NextChildLcb;
          if ( !NextChildLcb )
            break;
          NtfsRemovePrefix(v7, NextChildLcb);
          if ( (*((_DWORD *)v9 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(v9[6] + 96LL) + 5008LL, *((unsigned int *)v9 + 46), v9);
            *((_DWORD *)v9 + 46) = 0;
            ClearFlagInterlocked((_DWORD *)v9 + 1, 32);
          }
        }
        if ( v4 )
          FsRtlReleaseHeaderMutex(NextScb + 14, NextScb + 19);
        if ( NextScb != (_QWORD *)v5 && NextScb[81] )
          NtfsDeleteNormalizedName(a1, NextScb);
      }
      if ( v4 )
        break;
      NextScb = NtfsGetNextScb(v7, (__int64)NextScb, v5, 1);
    }
    while ( NextScb );
  }
  return result;
}
