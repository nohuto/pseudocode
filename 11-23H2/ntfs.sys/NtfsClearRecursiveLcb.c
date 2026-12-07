/*
 * XREFs of NtfsClearRecursiveLcb
 * Callers:
 *     NtfsMoveLcb
 *     NtfsRenameLcb
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsDeleteNormalizedName
 *     NtfsGetNextChildLcb
 *     NtfsGetNextChildScb
 *     NtfsGetNextScb
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  bool v4; // r12
  __int64 v5; // rbp
  _QWORD *result; // rax
  __int64 v7; // rcx
  _QWORD *NextScb; // rbx
  __int64 v9; // rsi
  _QWORD *NextChildLcb; // rax

  *(_DWORD *)(a2 + 156) = 0;
  v4 = (!a1
     || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
     && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  NtfsRemovePrefix(a1, a2);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 96LL) + 5008LL, *(_DWORD *)(a2 + 184), a2);
    *(_DWORD *)(a2 + 184) = 0;
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 32);
  }
  v5 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), v5, 0);
    v5 = (__int64)result;
    if ( !result )
    {
      break;
    }
    NextScb = result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        if ( v4 )
        {
          FsRtlAcquireHeaderMutex((__int64)(NextScb + 14), (__int64)(NextScb + 19));
        }
        v9 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb(v7, NextScb, (_QWORD *)v9);
          v9 = (__int64)NextChildLcb;
          if ( !NextChildLcb )
          {
            break;
          }
          NtfsRemovePrefix(v7, (__int64)NextChildLcb);
          if ( (*(_DWORD *)(v9 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 96LL) + 5008LL, *(_DWORD *)(v9 + 184), v9);
            *(_DWORD *)(v9 + 184) = 0;
            ClearFlagInterlocked((_DWORD *)(v9 + 4), 32);
          }
        }
        if ( v4 )
        {
          FsRtlReleaseHeaderMutex((__int64)(NextScb + 14), (__int64)(NextScb + 19));
        }
        if ( NextScb != (_QWORD *)v5 && NextScb[81] )
        {
          NtfsDeleteNormalizedName(a1, (__int64)NextScb);
        }
      }
      if ( v4 )
      {
        break;
      }
      NextScb = NtfsGetNextScb(v7, (__int64)NextScb, v5, 1);
    }
    while ( NextScb );
  }
  return result;
}
