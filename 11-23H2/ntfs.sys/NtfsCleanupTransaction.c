/*
 * XREFs of NtfsCleanupTransaction
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsEncryptionFsctl
 *     NtfsFlushVolume
 *     NtfsMountVolume
 *     NtfsNonCachedUsaWrite
 *     NtfsOpenNewAttr
 *     NtfsResidentWrite
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfoInternal
 * Callees:
 *     NtfsCommitCurrentTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsCleanupTransaction(__int64 a1, signed int a2, char a3)
{
  __int64 v3; // rdi
  signed int v6; // edx
  signed int v7; // edx

  v3 = *(_QWORD *)(a1 + 136);
  if ( a1 != v3 && *(_BYTE *)(a1 + 28) == 3 )
  {
    v3 = a1;
  }
  v6 = *(_DWORD *)(v3 + 20);
  if ( v6 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v6, 0LL, 0LL, 0LL);
  }
  if ( a2 < 0 && (a3 || *(_DWORD *)(v3 + 24)) )
  {
    NtfsRaiseStatusInternal(a1, a2, 0LL, 0LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v7, 0LL, 0LL, 0LL);
    }
  }
}
