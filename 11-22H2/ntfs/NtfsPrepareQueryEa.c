/*
 * XREFs of NtfsPrepareQueryEa @ 0x1C00F4CC0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsQueryLxMetadataEa @ 0x1C0224C8C (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareQueryEa(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( (unsigned int)(a2 - 2) <= 1 && (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( v2 && *(_QWORD *)(v2 + 56) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0BD7u);
      return 3221225551LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xE0BCCu);
    return 3221225485LL;
  }
}
