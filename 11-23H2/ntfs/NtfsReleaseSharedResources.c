/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C0016EF8
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CBC (TxfCreateAndAcquireFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C28C (TxfAddTxfFileIdInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C0254390 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  _QWORD *v3; // rdi
  struct _ERESOURCE *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( v3 )
      {
        if ( *(_WORD *)v3 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, v3);
          }
          if ( *(_WORD *)v3 == 1794 )
            v4 = (struct _ERESOURCE *)(v3[13] + 64LL);
          else
            v4 = (struct _ERESOURCE *)v3[1];
          ExReleaseResourceLite(v4);
        }
      }
      goto LABEL_11;
    }
    v5 = *(unsigned __int16 *)(a1 + 30);
    do
    {
      v6 = *v3;
      if ( *v3 )
      {
        if ( *(_WORD *)v6 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 104) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104LL) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v3);
          }
          v8 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v9 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v9 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v9);
        }
        *v3 = 0LL;
      }
      ++v3;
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
