/*
 * XREFs of NtfsUpdateLockSystemFilePagesVolumeSetting
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLockUnlockSystemFilePages
 *     NtfsPurgeFileRecordCache
 */

__int64 __fastcall NtfsUpdateLockSystemFilePagesVolumeSetting(_LIST_ENTRY *a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsLockUnlockSystemFilePages(a1, a2, 1);
  }
  return NtfsPurgeFileRecordCache((__int64)a1);
}
