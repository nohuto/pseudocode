/*
 * XREFs of NtfsClearPrefixHashForTree @ 0x1C026ECB0
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsGetNextScb @ 0x1C00E21A8 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 */

_QWORD *__fastcall NtfsClearPrefixHashForTree(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  _QWORD *result; // rax
  _QWORD *v9; // rbx

  v2 = a2;
  v4 = a2;
  while ( 1 )
  {
    result = NtfsGetNextScb(a1, a2, v4, 0);
    v9 = result;
    if ( !result )
      break;
    if ( *(_WORD *)result != 1796 )
    {
      FsRtlAcquireHeaderMutex(result + 14, result + 19);
      v5 = (_QWORD *)(v9[22] + 48LL);
      if ( (_QWORD *)*v5 != v5 )
      {
        v6 = *v5 - 56LL;
        do
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 96LL) + 5008LL),
              *(_DWORD *)(v6 + 184),
              v6);
            *(_DWORD *)(v6 + 184) = 0;
            ClearFlagInterlocked((_DWORD *)(v6 + 4), 32);
          }
          v7 = *(_QWORD *)(v6 + 56);
          v6 = v7 - 56;
        }
        while ( v7 != v9[22] + 48LL );
      }
      FsRtlReleaseHeaderMutex(v9 + 14, v9 + 19);
    }
    v4 = v2;
    a2 = (__int64)v9;
  }
  return result;
}
