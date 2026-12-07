/*
 * XREFs of NtfsReleaseSharedResources
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonWrite
 *     NtfsFlushAndPurgeScb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsReleaseAllResources
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 *     NtfsUpdateFileDupInfo
 *     NtfsWriteRawEncrypted
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfCreateAndAcquireFcb
 * Callees:
 *     memset
 *     NtfsFreeSnapshotsForFcb
 *     NtfsReleaseQuotaControl
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  __int64 v3; // rdi
  _ERESOURCE *v4; // rcx
  int v5; // r14d
  PFAST_MUTEX *v6; // rcx
  void *v7; // rcx
  PFAST_MUTEX *v8; // rcx
  _ERESOURCE *p_Owner; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( v3 )
      {
        if ( *(_WORD *)v3 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 104) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, v3);
          }
          if ( *(_WORD *)v3 == 1794 )
          {
            v4 = (_ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
          }
          else
          {
            v4 = *(_ERESOURCE **)(v3 + 8);
          }
          ExReleaseResourceLite(v4);
        }
      }
      goto LABEL_11;
    }
    v5 = *(unsigned __int16 *)(a1 + 30);
    do
    {
      v6 = *(PFAST_MUTEX **)v3;
      if ( *(_QWORD *)v3 )
      {
        if ( *(_WORD *)v6 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)&v6[13][1].Owner)
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v3 + 104LL) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)v3);
          }
          v8 = *(PFAST_MUTEX **)v3;
          if ( **(_WORD **)v3 == 1794 )
          {
            p_Owner = (_ERESOURCE *)&v8[13][1].Owner;
          }
          else
          {
            p_Owner = (_ERESOURCE *)v8[1];
          }
          ExReleaseResourceLite(p_Owner);
        }
        *(_QWORD *)v3 = 0LL;
      }
      v3 += 8LL;
      --v5;
    }
    while ( v5 );
    v7 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 28) != 18 )
    {
      ExFreePoolWithTag(v7, 0);
LABEL_11:
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 30) = 0;
      return;
    }
    memset(v7, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
  }
}
