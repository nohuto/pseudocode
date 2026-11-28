/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C0253624
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C02536D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0253D60 (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C006B0B0 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0253B10 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  v4 = *(_DWORD *)(a2 + 4504);
  *(_DWORD *)(a2 + 4500) |= 0x1000u;
  *(_DWORD *)(a2 + 4504) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  return NtfsPostRepairQuotaIndex(a1);
}
