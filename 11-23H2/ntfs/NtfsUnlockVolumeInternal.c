/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C002B860
 * Callers:
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C0179D20 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BDE0 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // edi

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    NtfsSendBeginDismountEvent(a1);
    v5 = 0;
    NtfsPerformDismountOnVcb(a1, 2, 0LL);
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 32770);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 0x120E1Au);
    v5 = -1073741782;
  }
  NtfsReleaseVcb(a1, a2);
  return v5;
}
