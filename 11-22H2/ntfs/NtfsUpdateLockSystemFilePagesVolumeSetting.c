/*
 * XREFs of NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C004B330
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034834 (NtfsLockUnlockSystemFilePages.c)
 */

__int64 __fastcall NtfsUpdateLockSystemFilePagesVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    NtfsLockUnlockSystemFilePages(a1, a2, 1);
  return NtfsPurgeFileRecordCache(a1);
}
