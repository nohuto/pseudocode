/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C011D3B8
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C00133D8 (NtfsCachedRead.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0134798 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C01353CC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsDeallocateRecord @ 0x1C013D34C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C02021B8 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C0241CE0 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0273EA0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C02741B8 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0277D80 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C027AE30 (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C0280200 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0280594 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0288A50 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0294478 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0009820 (NtfsIncrementCleanupCounts.c)
 *     NtfsInitializeCacheMap @ 0x1C0013280 (NtfsInitializeCacheMap.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C00CC2CC (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsSetFileObject @ 0x1C00DEC90 (NtfsSetFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011DBD8 (NtfsUpdateBackingFileObject.c)
 *     NtfsCreateCcb @ 0x1C01AB690 (NtfsCreateCcb.c)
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
  BOOLEAN v19; // r8
  BOOLEAN v20; // r15
  int v21; // edx
  __int64 v22; // rax
  unsigned __int8 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  int v30; // esi
  int v31; // r12d
  int v32; // eax
  int v33; // r8d
  __int64 v34; // r9
  char v36; // [rsp+41h] [rbp-A7h]
  char v37; // [rsp+42h] [rbp-A6h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  HANDLE FileHandle; // [rsp+58h] [rbp-90h] BYREF
  int v41; // [rsp+60h] [rbp-88h]
  int v42; // [rsp+64h] [rbp-84h]
  __int64 v43; // [rsp+68h] [rbp-80h]
  _QWORD *v44; // [rsp+70h] [rbp-78h]
  PFILE_OBJECT *v45; // [rsp+78h] [rbp-70h]
  __int64 v46; // [rsp+80h] [rbp-68h]
  _QWORD v47[2]; // [rsp+88h] [rbp-60h] BYREF
  __int128 v48; // [rsp+98h] [rbp-50h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-40h]

  v46 = a2;
  v44 = *(_QWORD **)(a2 + 184);
  Ccb = 0LL;
  v43 = 0LL;
  v47[0] = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v10 = (_QWORD *)(a2 + 272);
  v45 = (PFILE_OBJECT *)(a2 + 272);
  FileHandle = 0LL;
  v36 = 0;
  v11 = a4 & 4;
  v37 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v45 = (PFILE_OBJECT *)a6;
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
      v36 = 1;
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
      else if ( NtfsBuildInternalAttributeStreamName(a1, a2, (__int64)v16) )
      {
        *(_DWORD *)(a2 + 192) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v26 = *(_QWORD *)(a1 + 104);
        if ( v26 )
        {
          v27 = *(_QWORD *)(*(_QWORD *)(v26 + 184) + 48LL);
          v47[1] = v27;
          if ( v27 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v27 + 80) & 0x8020;
        }
      }
      if ( Ccb )
        v17 = (*(_DWORD *)(a2 + 248) != 128) + 2;
      else
        v17 = 5;
      NtfsSetFileObject(a1, (__int64)StreamFileObjectLite, v17, a2, Ccb);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        Ccb = v43;
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 220));
        if ( *(int *)(Ccb + 4) >= 0 || (v29 = 1, (*(_DWORD *)(Ccb + 8) & 2) != 0) )
          v29 = 0;
        NtfsIncrementCleanupCounts(v28, a2, 0LL, 0, v29);
      }
      NtfsIncrementCloseCounts(v18, a2, 1, 0);
      if ( !v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
        v20 = v19;
        if ( a3 != (_BYTE)v14 && (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, 0LL);
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (((*(_BYTE *)(a2 + 496) & 0x20) == 0) & v20) != 0 )
          *(_BYTE *)(a2 + 6) |= v20;
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v48 = *(_OWORD *)(a2 + 24);
            v49 = *(_QWORD *)(a2 + 40);
            v21 = *(_DWORD *)(a2 + 496);
            v22 = v49;
            if ( (v21 & 0x20) != 0 )
              v22 = 0x7FFFFFFFFFFFFFFFLL;
            v49 = v22;
            if ( *(_DWORD *)(a2 + 248) != 128
              || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x80104) != 0
              || (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x10) != 0 )
            {
              v23 = v20;
            }
            else
            {
              v23 = v20 & (a4 >> 3);
            }
            if ( ((unsigned __int8)v21 & v20) != 0 )
            {
              *(_QWORD *)&v48 = v48 - v44[244];
              *((_QWORD *)&v48 + 1) -= v44[244];
            }
            NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v48, v23, a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, v20);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v24 = v44[8];
            if ( a2 != v24 )
            {
              if ( v24 )
                v25 = *(_QWORD *)(v24 + 272);
              else
                v25 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v44[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v25);
            }
          }
        }
        *v45 = FileObject;
        LOBYTE(v14) = 0;
        goto LABEL_65;
      }
      if ( *((_QWORD *)StreamFileObjectLite + 5) != v14 )
      {
        NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
        LOBYTE(v14) = 0;
      }
LABEL_49:
      v20 = 0;
LABEL_65:
      if ( v20 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
      }
      if ( v36 != (_BYTE)v14 )
        ExReleasePushLockEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
      return FileHandle;
    }
    v30 = -2147483640;
    v42 = -2147483640;
    v41 = 0;
    v31 = 0;
    if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
      v31 = 2;
    v41 = v31;
    StreamFileObjectLite = IoCreateStreamFileObjectEx(
                             0LL,
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 248LL) + 16LL),
                             &FileHandle);
    FileObject = StreamFileObjectLite;
    v32 = *(_DWORD *)(a2 + 248);
    v33 = 160;
    if ( v32 == 160 || !*(_WORD *)(a2 + 256) )
    {
      v30 = -2147483638;
      v42 = -2147483638;
    }
    LOBYTE(v33) = v32 == 160;
    Ccb = NtfsCreateCcb(
            *(_QWORD *)(a2 + 176),
            a2,
            v33,
            *(unsigned __int16 *)(*(_QWORD *)(a2 + 176) + 34LL),
            v30,
            (__int64)StreamFileObjectLite,
            0,
            (__int64)v47);
    v43 = Ccb;
    SetFlagInterlocked((unsigned int *)(Ccb + 8), v31 | 4);
    v34 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(v34 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v34, 0LL, 0LL);
    v11 = v37;
    goto LABEL_9;
  }
  return FileHandle;
}
