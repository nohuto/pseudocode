/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C001D430
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     TxfAddTxfFileIdInternal @ 0x1C016B894 (TxfAddTxfFileIdInternal.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C024B53C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  __int64 *v3; // rdi
  struct _ERESOURCE *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    v3 = *(__int64 **)(a1 + 32);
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
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, (__int64)v3);
          }
          if ( *(_WORD *)v3 == 1794 )
            v4 = (struct _ERESOURCE *)(v3[13] + 64);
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
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104) + 64LL)) == 1 )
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
