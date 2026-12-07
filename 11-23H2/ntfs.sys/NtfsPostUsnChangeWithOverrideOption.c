/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsCreateAttribute
 *     NtfsCreateNewFile
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsFileLevelTrim
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsMoveAllocationRange
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnForRenameAndCommit
 *     NtfsWriteUsnReason
 *     NtfsZeroRangeInStream
 *     NtOfsMarkFileModified
 *     TxfChangeReparsePoint
 *     TxfDeleteReparsePoint
 *     TxfMarkObjectAsClfsLog
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 * Callees:
 *     LfsQueryLastLsn
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsFreeFcbUsnRecord
 *     NtfsLookupFileNameForUsnRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsUpdateUsnRecordForFcb
 *     NtfsUsnTrackRanges
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7)
{
  int v7; // esi
  __int64 *v10; // r13
  __int64 v11; // r12
  char v12; // dl
  __int64 v13; // r14
  __int64 v14; // rcx
  _OWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 *v19; // rdx
  _ERESOURCE *v20; // rcx
  __int64 v21; // rax
  _OWORD *PoolWithTag; // rax
  __int64 v23; // rax
  int v24; // ecx
  int v25; // r9d
  int v26; // r8d
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 LastLsn; // rbx
  _ERESOURCE *v33; // rcx
  char v34; // [rsp+31h] [rbp-97h]
  __int128 v35; // [rsp+40h] [rbp-88h] BYREF
  __int128 v36; // [rsp+50h] [rbp-78h]
  __int128 v37; // [rsp+60h] [rbp-68h]
  __int128 v38; // [rsp+70h] [rbp-58h]
  __int128 v39; // [rsp+80h] [rbp-48h]
  __int64 v40; // [rsp+90h] [rbp-38h]
  __int64 v41; // [rsp+D8h] [rbp+10h] BYREF
  int v42; // [rsp+E0h] [rbp+18h]

  v7 = a3;
  v10 = a7;
  v11 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v12 = 0;
  v34 = 0;
  a7 = 0LL;
  v41 = a2;
  v13 = a2;
  v14 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v11 = a2;
    a2 = *(_QWORD *)(a2 + 176);
    v13 = a2;
    v41 = a2;
    v14 = a2;
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x20100) == 0 && a3 )
  {
    v15 = (_OWORD *)(a1 + 224);
    v16 = *(_QWORD *)(v14 + 328);
    if ( v16 && (v17 = *(_QWORD *)(v16 + 24)) != 0 )
    {
      if ( (*(_DWORD *)(v17 + 16) & 0x12) != 0 && !a4 )
      {
LABEL_78:
        if ( v12 )
        {
          if ( *(_WORD *)a2 == 1794 )
          {
            v33 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
          }
          else
          {
            v33 = *(_ERESOURCE **)(a2 + 8);
          }
          ExReleaseResourceLite(v33);
        }
        NtfsCleanupAttributeContext(v17, &v35);
        return;
      }
    }
    else
    {
      if ( (a3 & 7) != 0 && v11 && *(_WORD *)(v11 + 256) )
      {
        a3 *= 16;
      }
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, a2, a3);
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(a2 + 296) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v41);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        }
        v12 = 0;
        goto LABEL_78;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(v13 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v10 )
    {
      if ( v10 )
      {
        v19 = v10;
        a7 = v10;
      }
      else
      {
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        NtfsAcquireResourceShared(v18, a2, 1u);
        v34 = 1;
        NtfsLookupFileNameForUsnRecord(a1, a2, (unsigned __int64)&v35, &a7);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v19 = a7;
      }
      if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(v13 + 4) & 0x4000) == 0 || (v7 & 0x2000) != 0 || v10 )
      {
        NtfsUpdateUsnRecordForFcb(a2, v19);
      }
      if ( v34 )
      {
        if ( *(_WORD *)a2 == 1794 )
        {
          v20 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        }
        else
        {
          v20 = *(_ERESOURCE **)(a2 + 8);
        }
        ExReleaseResourceLite(v20);
        v34 = 0;
      }
    }
    while ( 1 )
    {
      v21 = *((_QWORD *)v15 + 1);
      if ( v21 == a2 )
      {
        break;
      }
      if ( !v21 )
      {
        *(_OWORD *)((char *)v15 + 8) = 0LL;
        *(_OWORD *)((char *)v15 + 24) = 0LL;
        goto LABEL_40;
      }
      if ( !*(_QWORD *)v15 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 'UFtN');
        *(_QWORD *)v15 = PoolWithTag;
        v15 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *((_QWORD *)PoolWithTag + 4) = 0LL;
LABEL_40:
        *((_QWORD *)v15 + 1) = a2;
        break;
      }
      v15 = *(_OWORD **)v15;
    }
    if ( !*((_QWORD *)v15 + 2) )
    {
      if ( (v7 & 7) == 0 )
      {
LABEL_48:
        if ( (v7 & 0x3000) != 0 )
        {
          *((_DWORD *)v15 + 6) &= ~(v7 ^ 0x3000);
          *(_DWORD *)(*(_QWORD *)(a2 + 296) + 248LL) &= ~(v7 ^ 0x3000);
        }
        v23 = *(_QWORD *)(a2 + 296);
        v24 = *(_DWORD *)(v23 + 248);
        v25 = *((_DWORD *)v15 + 6);
        v26 = *(_DWORD *)(v23 + 252);
        if ( (v7 & ~(v25 | v24)) != 0 )
        {
          if ( v26 && v24 && v7 != 0x80000000 && (v26 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v15 + 7))) != 0 )
          {
            *((_DWORD *)v15 + 7) |= v26 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v15 + 7));
          }
          *((_DWORD *)v15 + 6) = v7 & ~(v25 | v24) | v25;
          *((_DWORD *)v15 + 8) |= 1u;
        }
        else if ( v26 && v24 && v7 != 0x80000000 && (v26 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v15 + 7))) != 0 )
        {
          *((_DWORD *)v15 + 7) |= v26 & ~(*(_DWORD *)(a1 + 264) | *((_DWORD *)v15 + 7));
          *((_DWORD *)v15 + 8) |= 1u;
        }
        else
        {
          LOBYTE(v7) = 0;
          v42 = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
        v27 = *(_BYTE *)(a1 + 28);
        if ( v27 && v27 != 6 && (v7 & 0x33) != 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL)) )
          {
            NtfsAcquireResourceExclusive(v28, a2, 1u);
            v34 = 1;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            if ( !*(_QWORD *)(a2 + 296) || (*(_DWORD *)(a2 + 4) & 0x4000) == 0 )
            {
              if ( v10 )
              {
                a7 = v10;
              }
              else
              {
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                a7 = 0LL;
                NtfsCleanupAttributeContext(v29, &v35);
                v35 = 0LL;
                v36 = 0LL;
                v37 = 0LL;
                v38 = 0LL;
                v39 = 0LL;
                v40 = 0LL;
                NtfsLookupFileNameForUsnRecord(a1, a2, (unsigned __int64)&v35, &a7);
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
                v10 = a7;
              }
              NtfsUpdateUsnRecordForFcb(a2, v10);
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
          NtfsPurgeFileRecordCache(a1);
          NtfsCleanupAttributeContext(v30, &v35);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
          v31 = *(_QWORD *)(a2 + 328);
          if ( !v31 || !*(_QWORD *)(v31 + 24) )
          {
            LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 232LL));
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
            *(_QWORD *)(a2 + 224) = LastLsn;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          }
        }
        v12 = v34;
        goto LABEL_78;
      }
      NtfsUsnTrackRanges(a2, v11, v7, a5, a6);
    }
    if ( (v7 & 7) != 0 && v11 && *(_WORD *)(v11 + 256) )
    {
      v7 *= 16;
      v42 = v7;
    }
    goto LABEL_48;
  }
}
