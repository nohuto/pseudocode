/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C024A7E8
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C024AEFC (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C024ACB4 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4488) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  v4 = *(_DWORD *)(a2 + 4488);
  *(_DWORD *)(a2 + 4484) |= 0x1000u;
  *(_DWORD *)(a2 + 4488) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  return NtfsPostRepairQuotaIndex(a1);
}
