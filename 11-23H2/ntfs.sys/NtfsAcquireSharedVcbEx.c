/*
 * XREFs of NtfsAcquireSharedVcbEx
 * Callers:
 *     NtfsAcquireSharedVcb
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetInformation
 *     NtfsQueryDirectory
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 */

char __fastcall NtfsAcquireSharedVcbEx(__int64 a1, __int64 a2, char a3)
{
  int v4; // edi
  int v5; // esi
  BOOLEAN v6; // bl

  v4 = a1;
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
  {
    return 1;
  }
  if ( !v5 )
  {
    NtfsRaiseStatusInternal(v4, -1073741608, 0, 0, 1901779LL);
    JUMPOUT(0x1C0037AEALL);
  }
  return 0;
}
