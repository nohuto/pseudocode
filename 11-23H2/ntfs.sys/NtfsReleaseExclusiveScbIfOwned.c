/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfDeleteFile
 * Callees:
 *     NtfsReleaseFcbEx
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(v4 + 80) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 64LL)) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    }
  }
}
