/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C00E2D98
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v4; // rsi
  __int64 *i; // rbx
  __int64 result; // rax

  if ( a4 )
  {
    v4 = (__int64 *)(a2 + 48);
    for ( i = *(__int64 **)(a2 + 48); i != v4; i = (__int64 *)*i )
    {
      if ( *(i - 4) == a3 )
        NtfsRemovePrefix(a1, i - 7);
      result = *((unsigned int *)i - 13);
      if ( (result & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(i - 1) + 96) + 5008LL, *((unsigned int *)i + 32), i - 7);
        *((_DWORD *)i + 32) = 0;
        result = ClearFlagInterlocked((_DWORD *)i - 13, 32);
      }
    }
  }
  return result;
}
