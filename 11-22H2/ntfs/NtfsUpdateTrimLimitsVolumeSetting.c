/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1C024FC20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C01B547C (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, _DWORD *a2)
{
  if ( (a2[1] & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
