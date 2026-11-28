/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C0029C9C
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C015D1D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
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
