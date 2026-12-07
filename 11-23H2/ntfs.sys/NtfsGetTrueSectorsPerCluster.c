/*
 * XREFs of NtfsGetTrueSectorsPerCluster
 * Callers:
 *     NtfsIsBootSectorNtfs
 *     NtfsMountVolume
 *     NtfsPerformVerifyOperation
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
  {
    return (unsigned int)(1 << -a1);
  }
  else
  {
    return a1;
  }
}
