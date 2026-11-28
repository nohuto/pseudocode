/*
 * XREFs of NtfsStopLogFile @ 0x1C00E4734
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     LfsCloseLogFile @ 0x1C0188A48 (LfsCloseLogFile.c)
 */

__int64 __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  _DWORD *v5; // r14
  __int64 result; // rax
  char v7; // di
  __int64 v8; // rdx

  v4 = *(_QWORD *)(a2 + 232);
  v5 = (_DWORD *)(a2 + 4);
  result = *(unsigned int *)(a2 + 4);
  if ( (result & 0x1000) != 0 )
  {
    if ( (result & 0x2000000) != 0 || (result & 0x8000000) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      LfsFlushToLsn(v4, NtfsLargeMax);
    }
    ClearFlagInterlocked(v5, 4096);
    LOBYTE(v8) = v7;
    result = LfsCloseLogFile(v4, v8);
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      return NtfsPurgeCacheSection(a1, *(_QWORD *)(a2 + 64), 0LL, 0LL, 0);
  }
  return result;
}
