/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00E869C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01429DC (NtfsDeleteObjectIdInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144F6C (NtfsSetObjectIdInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168440 (NtfsSetValidDataLengthInfo.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF930 (TxfMarkObjectAsClfsLog.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     NtfsMoveAllocationRange @ 0x1C01FD6F0 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C0249B10 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250770 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C0278934 (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     NtfsLookupFileNameForUsnRecord @ 0x1C00C9F60 (NtfsLookupFileNameForUsnRecord.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1C00C9F88 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8748 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0118F10 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 *     NtfsUsnTrackRanges @ 0x1C01617D0 (NtfsUsnTrackRanges.c)
 */

__int64 __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v7; // esi
  __int64 *v10; // r13
  __int64 v11; // r12
  __int64 result; // rax
  char v13; // dl
  __int64 v14; // r14
  __int64 v15; // rcx
  _OWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rdx
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // rax
  _OWORD *PoolWithTag; // rax
  __int64 v24; // rax
  int v25; // ecx
  int v26; // r9d
  int v27; // r8d
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 LastLsn; // rbx
  struct _ERESOURCE *v34; // rcx
  char v35; // [rsp+31h] [rbp-97h]
  __int128 v36; // [rsp+40h] [rbp-88h] BYREF
  __int128 v37; // [rsp+50h] [rbp-78h]
  __int128 v38; // [rsp+60h] [rbp-68h]
  __int128 v39; // [rsp+70h] [rbp-58h]
  __int128 v40; // [rsp+80h] [rbp-48h]
  __int64 v41; // [rsp+90h] [rbp-38h]
  __int64 v42; // [rsp+D8h] [rbp+10h] BYREF
  int v43; // [rsp+E0h] [rbp+18h]

  v7 = a3;
  v10 = a7;
  v11 = 0LL;
  result = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v13 = 0;
  v35 = 0;
  a7 = 0LL;
  v42 = a2;
  v14 = a2;
  v15 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = a2;
    a2 = *(_QWORD *)(a2 + 176);
    v14 = a2;
    v42 = a2;
    v15 = a2;
  }
  if ( (*(_DWORD *)(v14 + 4) & 0x20100) == 0 && (_DWORD)a3 )
  {
    v16 = (_OWORD *)(a1 + 224);
    v17 = *(_QWORD *)(v15 + 320);
    if ( v17 && (v18 = *(_QWORD *)(v17 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v18 + 16) & 0x12) != 0 && !a4 )
      {
LABEL_78:
        if ( v13 )
        {
          if ( *(_WORD *)a2 == 1794 )
            v34 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          else
            v34 = *(struct _ERESOURCE **)(a2 + 8);
          ExReleaseResourceLite(v34);
        }
        return NtfsCleanupAttributeContext(v18, &v36);
      }
    }
    else
    {
      a3 = (unsigned int)a3;
      if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 256) )
        a3 = (unsigned int)(16 * a3);
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, a2, a3);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(a2 + 288) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v42);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        }
        v13 = 0;
        goto LABEL_78;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !*(_QWORD *)(a2 + 288) || (*(_DWORD *)(v14 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v10 )
    {
      if ( v10 )
      {
        v20 = v10;
        a7 = v10;
      }
      else
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        NtfsAcquireResourceShared(v19, a2, 1u);
        v35 = 1;
        NtfsLookupFileNameForUsnRecord(a1);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v20 = a7;
      }
      if ( !*(_QWORD *)(a2 + 288) || (*(_DWORD *)(v14 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v10 )
        NtfsUpdateUsnRecordForFcb(a2, v20);
      if ( v35 )
      {
        if ( *(_WORD *)a2 == 1794 )
          v21 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v21 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v21);
        v35 = 0;
      }
    }
    while ( 1 )
    {
      v22 = *((_QWORD *)v16 + 1);
      if ( v22 == a2 )
        break;
      if ( !v22 )
      {
        *(_OWORD *)((char *)v16 + 8) = 0LL;
        *(_OWORD *)((char *)v16 + 24) = 0LL;
        goto LABEL_40;
      }
      if ( !*(_QWORD *)v16 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
        *(_QWORD *)v16 = PoolWithTag;
        v16 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
LABEL_40:
        *((_QWORD *)v16 + 1) = a2;
        break;
      }
      v16 = *(_OWORD **)v16;
    }
    if ( !*((_QWORD *)v16 + 2) )
    {
      if ( (v7 & 7) == 0 )
      {
LABEL_48:
        if ( (v7 & 0x3000) != 0 )
        {
          *((_DWORD *)v16 + 6) &= ~(v7 ^ 0x3000);
          *(_DWORD *)(*(_QWORD *)(a2 + 288) + 248LL) &= ~(v7 ^ 0x3000);
        }
        v24 = *(_QWORD *)(a2 + 288);
        v25 = *(_DWORD *)(v24 + 248);
        v26 = *((_DWORD *)v16 + 6);
        v27 = *(_DWORD *)(v24 + 252);
        if ( (v7 & ~(v26 | v25)) != 0 )
        {
          if ( v27 && v25 && v7 != 0x80000000 && (v27 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v16 + 7))) != 0 )
            *((_DWORD *)v16 + 7) |= v27 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v16 + 7));
          *((_DWORD *)v16 + 6) = v7 & ~(v26 | v25) | v26;
          *((_DWORD *)v16 + 8) |= 1u;
        }
        else if ( v27 && v25 && v7 != 0x80000000 && (v27 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v16 + 7))) != 0 )
        {
          *((_DWORD *)v16 + 7) |= v27 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v16 + 7));
          *((_DWORD *)v16 + 8) |= 1u;
        }
        else
        {
          LOBYTE(v7) = 0;
          v43 = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v28 = *(_BYTE *)(a1 + 28);
        if ( v28 && v28 != 6 && (v7 & 0x33) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL)) )
          {
            NtfsAcquireResourceExclusive(v29, a2, 1u);
            v35 = 1;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            if ( !*(_QWORD *)(a2 + 288) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 )
            {
              if ( v10 )
              {
                a7 = v10;
              }
              else
              {
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                a7 = 0LL;
                NtfsCleanupAttributeContext(v30, &v36);
                v36 = 0LL;
                v37 = 0LL;
                v38 = 0LL;
                v39 = 0LL;
                v40 = 0LL;
                v41 = 0LL;
                NtfsLookupFileNameForUsnRecord(a1);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                v10 = a7;
              }
              NtfsUpdateUsnRecordForFcb(a2, v10);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
          NtfsPurgeFileRecordCache(a1);
          NtfsCleanupAttributeContext(v31, &v36);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
          v32 = *(_QWORD *)(a2 + 320);
          if ( !v32 || !*(_QWORD *)(v32 + 24) )
          {
            LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 232LL));
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            *(_QWORD *)(a2 + 216) = LastLsn;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
        }
        v13 = v35;
        goto LABEL_78;
      }
      NtfsUsnTrackRanges(a2, v11, v7, a5, a6);
    }
    if ( (v7 & 7) != 0 && v11 && *(_WORD *)(v11 + 256) )
    {
      v7 *= 16;
      v43 = v7;
    }
    goto LABEL_48;
  }
  return result;
}
