/*
 * XREFs of NtfsAcquireSharedVcbEx @ 0x1C00376DC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedVcbEx(__int64 a1, __int64 a2, char a3)
{
  int v5; // esi
  BOOLEAN v6; // bl

  v5 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    v6 = 0;
  }
  else if ( (a3 & 4) != 0 )
  {
    v6 = 1;
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 12) & 1;
  }
  NtfsPurgeFileRecordCache(a1);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v6) )
    return 1;
  if ( !v5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901779LL);
  return 0;
}
