/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02466C0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    if ( (dword_1C00A41D0 & 0x80000) == 0 )
      v2 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0;
    *(_BYTE *)(a2 + 5585) = v2;
  }
  return NtfsPurgeFileRecordCache(a1);
}
