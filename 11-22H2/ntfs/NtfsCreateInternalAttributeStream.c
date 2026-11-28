/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C00D6AE4
 * Callers:
 *     NtfsCachedRead @ 0x1C0006EE4 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0114048 (NtfsDeallocateRecord.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C0119BE8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C011C900 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B54 (NtfsOpenSystemFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B47C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205B38 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C020B848 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C024B5BC (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C027887C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C027A0B8 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0281A20 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0281D38 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C028522C (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C02882A4 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D858 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C028DBFC (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C029613C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0006D8C (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCleanupCounts @ 0x1C000ED80 (NtfsIncrementCleanupCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7318 (NtfsUpdateBackingFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C00EE8CC (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsSetFileObject @ 0x1C010D720 (NtfsSetFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateCcb @ 0x1C01B4690 (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int8 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 Ccb; // rsi
  _QWORD *v10; // rdi
  char v11; // r12
  char v12; // r15
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  __int64 v14; // r11
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v16; // r8
  int v17; // r8d
  __int64 v18; // rcx
  _QWORD *v19; // r12
  BOOLEAN v20; // r8
  BOOLEAN v21; // r15
  char v22; // r8
  int v23; // edx
  __int64 v24; // rax
  unsigned __int8 v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // esi
  int v33; // r12d
  int v34; // eax
  int v35; // r8d
  __int64 v36; // rdx
  __int64 v37; // r9
  char v39; // [rsp+41h] [rbp-97h]
  char v40; // [rsp+43h] [rbp-95h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-90h]
  HANDLE FileHandle; // [rsp+50h] [rbp-88h] BYREF
  int v44; // [rsp+58h] [rbp-80h]
  int v45; // [rsp+5Ch] [rbp-7Ch]
  __int64 v46; // [rsp+60h] [rbp-78h]
  _QWORD *v47; // [rsp+68h] [rbp-70h]
  PFILE_OBJECT *v48; // [rsp+70h] [rbp-68h]
  __int64 v49; // [rsp+78h] [rbp-60h]
  _QWORD v50[2]; // [rsp+80h] [rbp-58h] BYREF
  __int128 v51; // [rsp+90h] [rbp-48h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-38h]

  v49 = a2;
  v47 = *(_QWORD **)(a2 + 184);
  Ccb = 0LL;
  v46 = 0LL;
  v50[0] = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v10 = (_QWORD *)(a2 + 272);
  v48 = (PFILE_OBJECT *)(a2 + 272);
  FileHandle = 0LL;
  v39 = 0;
  v11 = a4 & 4;
  v40 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v48 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v12 = a4 & 2;
  if ( !*v10 || v12 )
  {
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 176)
                                                                                               + 104LL)
                                                                                   + 64LL));
    LOBYTE(v14) = 0;
    if ( !IsResourceAcquiredExclusiveLite )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
      v39 = 1;
      LOBYTE(v14) = 0;
    }
    if ( *v10 )
    {
      if ( !v12 )
        goto LABEL_49;
    }
    else if ( !v12 )
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 248LL) + 16LL));
      FileObject = StreamFileObjectLite;
LABEL_9:
      *(_DWORD *)(a2 + 192) &= ~0x4000u;
      v16 = (_WORD *)((char *)StreamFileObjectLite + 88);
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *v16 = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v16) )
      {
        *(_DWORD *)(a2 + 192) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v28 = *(_QWORD *)(a1 + 104);
        if ( v28 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 48LL);
          v50[1] = v29;
          if ( v29 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v29 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v17 = (*(_DWORD *)(a2 + 248) != 128) + 2;
      else
        v17 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v17, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        v19 = (_QWORD *)((char *)StreamFileObjectLite + 40);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        Ccb = v46;
        StreamFileObjectLite = FileObject;
      }
      else
      {
        v19 = (_QWORD *)((char *)StreamFileObjectLite + 40);
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 220));
        if ( *(int *)(Ccb + 4) >= 0 || (v31 = 1, (*(_DWORD *)(Ccb + 8) & 2) != 0) )
          v31 = 0;
        NtfsIncrementCleanupCounts(v30, a2, 0LL, 0, v31);
      }
      NtfsIncrementCloseCounts(v18, a2, 1, 0);
      if ( !v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
        v21 = v20;
        if ( a3 != (_BYTE)v14 && (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, 0LL);
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        v22 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v22;
        if ( (((*(_BYTE *)(a2 + 496) & 0x20) == 0) & v21) != 0 )
          *(_BYTE *)(a2 + 6) = v21 | v22;
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v51 = *(_OWORD *)(a2 + 24);
            v52 = *(_QWORD *)(a2 + 40);
            v23 = *(_DWORD *)(a2 + 496);
            v24 = v52;
            if ( (v23 & 0x20) != 0 )
              v24 = 0x7FFFFFFFFFFFFFFFLL;
            v52 = v24;
            if ( *(_DWORD *)(a2 + 248) != 128
              || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x80104) != 0
              || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x10) != 0 )
            {
              v25 = v21;
            }
            else
            {
              v25 = v21 & (a4 >> 3);
            }
            if ( ((unsigned __int8)v23 & v21) != 0 )
            {
              *(_QWORD *)&v51 = v51 - v47[244];
              *((_QWORD *)&v51 + 1) -= v47[244];
            }
            NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v51, v25, a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, v21);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v26 = v47[8];
            if ( a2 != v26 )
            {
              if ( v26 )
                v27 = *(_QWORD *)(v26 + 272);
              else
                v27 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v47[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v27);
            }
          }
        }
        *v48 = FileObject;
        LOBYTE(v14) = 0;
        goto LABEL_66;
      }
      if ( *v19 != v14 )
      {
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
        LOBYTE(v14) = 0;
      }
LABEL_49:
      v21 = 0;
LABEL_66:
      if ( v21 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
      }
      if ( v39 != (_BYTE)v14 )
        ExReleasePushLockEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
      return FileHandle;
    }
    v32 = -2147483640;
    v45 = -2147483640;
    v44 = 0;
    v33 = 0;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
      v33 = 2;
    v44 = v33;
    StreamFileObjectLite = IoCreateStreamFileObjectEx(
                             0LL,
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 248LL) + 16LL),
                             &FileHandle);
    FileObject = StreamFileObjectLite;
    v34 = *(_DWORD *)(a2 + 248);
    v35 = 160;
    if ( v34 == 160 || !*(_WORD *)(a2 + 256) )
    {
      v32 = -2147483638;
      v45 = -2147483638;
    }
    LOBYTE(v35) = v34 == 160;
    Ccb = NtfsCreateCcb(
            *(_QWORD *)(a2 + 176),
            a2,
            v35,
            *(unsigned __int16 *)(*(_QWORD *)(a2 + 176) + 34LL),
            v32,
            (__int64)StreamFileObjectLite,
            0,
            (__int64)v50);
    v46 = Ccb;
    SetFlagInterlocked((unsigned int *)(Ccb + 8), v33 | 4);
    v37 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(v37 + 4) & 8) == 0 )
    {
      LOBYTE(v36) = 1;
      NtfsUpdateFcbInfoFromDisk(a1, v36, 0LL, v37, 0LL, 0LL);
    }
    v11 = v40;
    goto LABEL_9;
  }
  return FileHandle;
}
