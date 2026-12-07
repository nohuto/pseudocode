/*
 * XREFs of NtfsTelemetryGuard
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCommonCreate
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionWorker
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsGetReparsePointValue
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsPerformSurpriseRemoval
 *     NtfsQueryFileLayout
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetupUsnJournal
 *     NtfsUsnTrackModifiedRanges
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1C00A70B8 <= 5 )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  else
  {
    v3 = 0LL;
    v4 = 0LL;
    IoGetStackLimits(&v4, &v3);
    if ( (unsigned __int64)&v3 - v4 >= v1 )
    {
      return 1;
    }
    _InterlockedIncrement(&dword_1C00A7D04);
  }
  return 0;
}
