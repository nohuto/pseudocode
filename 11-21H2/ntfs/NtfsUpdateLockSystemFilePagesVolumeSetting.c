/*
 * XREFs of NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C00487C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034FB0 (NtfsLockUnlockSystemFilePages.c)
 */

__int64 __fastcall NtfsUpdateLockSystemFilePagesVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    NtfsLockUnlockSystemFilePages(a1, a2, 1);
  return NtfsPurgeFileRecordCache(a1);
}
