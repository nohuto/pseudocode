/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C0029794
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C016E158 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A139C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
