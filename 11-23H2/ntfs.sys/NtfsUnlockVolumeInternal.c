/*
 * XREFs of NtfsUnlockVolumeInternal
 * Callers:
 *     NtfsCommonPnp
 *     NtfsUnlockVolume
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveVcb
 *     NtfsPerformDismountOnVcb
 *     NtfsReleaseVcb
 *     NtfsSendBeginDismountEvent
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUnlockVolumeInternal(char *Context1, __int64 a2)
{
  __int64 v4; // r8
  unsigned int v5; // edi

  NtfsAcquireExclusiveVcb((__int64)Context1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    NtfsSendBeginDismountEvent((__int64)Context1, a2, v4, 2);
    v5 = 0;
    NtfsPerformDismountOnVcb(Context1, a2, 1, 0, 2, 0LL);
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 32770);
    *(_QWORD *)(a2 + 1472) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 0x120E1Au);
    }
    v5 = -1073741782;
  }
  NtfsReleaseVcb((__int64)Context1, a2);
  return v5;
}
