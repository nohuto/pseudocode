/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C002C5D4
 * Callers:
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C0170E50 (NtfsUnlockVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // r14d
  unsigned int v5; // ebx

  v4 = a1;
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    NtfsSendBeginDismountEvent(v4);
    v5 = 0;
    NtfsPerformDismountOnVcb(v4, 2, 0LL);
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 32770);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 0x120E19u);
    v5 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  return v5;
}
