/*
 * XREFs of NtfsStopLogFile @ 0x1C0159784
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     LfsCloseLogFile @ 0x1C01873C4 (LfsCloseLogFile.c)
 */

char __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _DWORD *v5; // rsi
  int v6; // eax
  char v7; // di
  __int64 v8; // rdx

  v4 = *(_QWORD *)(a2 + 232);
  v5 = (_DWORD *)(a2 + 4);
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x2000000) != 0 || (v6 & 0x8000000) != 0 )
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
    LOBYTE(v6) = LfsCloseLogFile(v4, v8);
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      LOBYTE(v6) = NtfsPurgeCacheSection(a1, *(_QWORD **)(a2 + 64), 0LL, 0, 0);
  }
  return v6;
}
