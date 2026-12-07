/*
 * XREFs of NtfsCreateInternalAttributeStream
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCachedRead
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushStreamThroughCache
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDirectory
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareToShrinkFileSize
 *     NtfsQueryAllocatedRanges
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBothCacheSizes
 *     NtfsSetCompression
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsUpdateRecordAllocationContext
 *     NtfsZeroDataInCache
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteIndex
 *     OpenAttributeForRestart
 *     ReadIndexBuffer
 *     TxfClearDir
 *     TxfCLRAndUndoWriteFile
 *     TxfCreateBackupFileInternal
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfLogOldStreamData
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenNamedAttribute
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoRenameStream
 *     TxfRedoWriteFile
 *     TxfRedoZeroUserRange
 *     TxfTransSetAttrSizes
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsCreateCcb
 *     NtfsIncrementCleanupCounts
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeCacheMap
 *     NtfsSetFileObject
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int8 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int16 *Ccb; // rsi
  _QWORD *v10; // rdi
  char v11; // r12
  char v12; // r15
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  SECTION_OBJECT_POINTERS *v14; // r11
  PFILE_OBJECT StreamFileObjectLite; // rdi
  UNICODE_STRING *p_FileName; // r8
  int v17; // r8d
  __int64 v18; // rcx
  PSECTION_OBJECT_POINTERS *p_SectionObjectPointer; // r12
  BOOLEAN v20; // r8
  BOOLEAN v21; // r15
  char v22; // r8
  int v23; // edx
  LARGE_INTEGER ValidDataLength; // rax
  BOOLEAN v25; // r14
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  int v32; // esi
  int v33; // r12d
  int v34; // eax
  __int64 v35; // r9
  char v37; // [rsp+41h] [rbp-97h]
  char v38; // [rsp+43h] [rbp-95h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-90h]
  HANDLE FileHandle; // [rsp+50h] [rbp-88h] BYREF
  int v42; // [rsp+58h] [rbp-80h]
  int v43; // [rsp+5Ch] [rbp-7Ch]
  __int16 *v44; // [rsp+60h] [rbp-78h]
  _QWORD *v45; // [rsp+68h] [rbp-70h]
  PFILE_OBJECT *v46; // [rsp+70h] [rbp-68h]
  __int64 v47; // [rsp+78h] [rbp-60h]
  _QWORD v48[2]; // [rsp+80h] [rbp-58h] BYREF
  _CC_FILE_SIZES v49; // [rsp+90h] [rbp-48h] BYREF

  v47 = a2;
  v45 = *(_QWORD **)(a2 + 184);
  Ccb = 0LL;
  v44 = 0LL;
  v48[0] = 0LL;
  memset(&v49, 0, sizeof(v49));
  v10 = (_QWORD *)(a2 + 272);
  v46 = (PFILE_OBJECT *)(a2 + 272);
  FileHandle = 0LL;
  v37 = 0;
  v11 = a4 & 4;
  v38 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v10 = a6;
    v46 = (PFILE_OBJECT *)a6;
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
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(a2 + 176) + 200LL), 0);
      v37 = 1;
      LOBYTE(v14) = 0;
    }
    if ( *v10 )
    {
      if ( !v12 )
      {
        goto LABEL_49;
      }
    }
    else if ( !v12 )
    {
      StreamFileObjectLite = IoCreateStreamFileObjectLite(
                               0LL,
                               *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 248LL) + 16LL));
      FileObject = StreamFileObjectLite;
LABEL_9:
      *(_DWORD *)(a2 + 192) &= ~0x4000u;
      p_FileName = &StreamFileObjectLite->FileName;
      if ( a5 )
      {
        StreamFileObjectLite->FileName.MaximumLength = *(_WORD *)(a5 + 2);
        p_FileName->Length = *(_WORD *)a5;
        StreamFileObjectLite->FileName.Buffer = *(PWCH *)(a5 + 8);
      }
      else if ( NtfsBuildInternalAttributeStreamName((_LIST_ENTRY *)a1, a2, (__int64)p_FileName) )
      {
        *(_DWORD *)(a2 + 192) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v28 = *(_QWORD *)(a1 + 104);
        if ( v28 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)(v28 + 184) + 48LL);
          v48[1] = v29;
          if ( v29 )
          {
            StreamFileObjectLite->Flags |= *(_DWORD *)(v29 + 80) & 0x8020;
          }
        }
      }
      if ( Ccb )
      {
        v17 = (*(_DWORD *)(a2 + 248) != 128) + 2;
      }
      else
      {
        v17 = 5;
      }
      NtfsSetFileObject(a1, (__int64)StreamFileObjectLite, v17, a2, (__int64)Ccb);
      StreamFileObjectLite->ReadAccess = 1;
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        p_SectionObjectPointer = &StreamFileObjectLite->SectionObjectPointer;
        StreamFileObjectLite->SectionObjectPointer = (PSECTION_OBJECT_POINTERS)(**(_QWORD **)(*(_QWORD *)(a2 + 512)
                                                                                            + 112LL)
                                                                              + 16LL);
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 280) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        Ccb = v44;
        StreamFileObjectLite = FileObject;
      }
      else
      {
        p_SectionObjectPointer = &StreamFileObjectLite->SectionObjectPointer;
      }
      StreamFileObjectLite->WriteAccess = 1;
      *(_WORD *)&StreamFileObjectLite->SharedRead = 257;
      StreamFileObjectLite->SharedDelete = 1;
      if ( Ccb )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 220));
        if ( *((int *)Ccb + 1) >= 0 || (v31 = 1, (*((_DWORD *)Ccb + 2) & 2) != 0) )
        {
          v31 = 0;
        }
        NtfsIncrementCleanupCounts(v30, a2, 0LL, 0, v31);
      }
      NtfsIncrementCloseCounts(v18, a2, 1, 0);
      if ( !v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 200));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 176) + 20LL));
        v21 = v20;
        if ( a3 != (_BYTE)v14 && (*(_DWORD *)(a2 + 192) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, a2, 0LL);
        }
        FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
        v22 = *(_BYTE *)(a2 + 6) & 0xFE;
        *(_BYTE *)(a2 + 6) = v22;
        if ( (((*(_BYTE *)(a2 + 496) & 0x20) == 0) & v21) != 0 )
        {
          *(_BYTE *)(a2 + 6) = v21 | v22;
        }
        FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !FileObject->PrivateCacheMap )
          {
            v49 = *(_CC_FILE_SIZES *)(a2 + 24);
            v23 = *(_DWORD *)(a2 + 496);
            ValidDataLength = v49.ValidDataLength;
            if ( (v23 & 0x20) != 0 )
            {
              ValidDataLength.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
            }
            v49.ValidDataLength = ValidDataLength;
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
              v49.AllocationSize.QuadPart -= v45[244];
              v49.FileSize.QuadPart -= v45[244];
            }
            NtfsInitializeCacheMap(a1, FileObject, &v49, v25, (_DWORD *)a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, v21);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v26 = v45[8];
            if ( a2 != v26 )
            {
              if ( v26 )
              {
                v27 = *(_QWORD *)(v26 + 272);
              }
              else
              {
                v27 = 0LL;
              }
              CcSetLogHandleForFileEx(
                (__int64)FileObject,
                v45[29],
                (__int64)LfsFlushToLsn,
                (__int64)NtfsQueryLogFileUsage,
                v27);
            }
          }
        }
        *v46 = FileObject;
        LOBYTE(v14) = 0;
        goto LABEL_66;
      }
      if ( *p_SectionObjectPointer != v14 )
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
      if ( v37 != (_BYTE)v14 )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 176) + 200LL, 0LL);
      }
      return FileHandle;
    }
    v32 = -2147483640;
    v43 = -2147483640;
    v42 = 0;
    v33 = 0;
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v33 = 2;
    }
    v42 = v33;
    StreamFileObjectLite = IoCreateStreamFileObjectEx(
                             0LL,
                             *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 248LL) + 16LL),
                             &FileHandle);
    FileObject = StreamFileObjectLite;
    v34 = *(_DWORD *)(a2 + 248);
    if ( v34 == 160 || !*(_WORD *)(a2 + 256) )
    {
      v32 = -2147483638;
      v43 = -2147483638;
    }
    Ccb = NtfsCreateCcb(
            *(_QWORD *)(a2 + 176),
            a2,
            v34 == 160,
            *(_WORD *)(*(_QWORD *)(a2 + 176) + 34LL),
            v32,
            (__int64)StreamFileObjectLite,
            0,
            v48);
    v44 = Ccb;
    SetFlagInterlocked((unsigned int *)Ccb + 2, v33 | 4);
    v35 = *(_QWORD *)(a2 + 176);
    if ( (*(_DWORD *)(v35 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v35, 0LL, 0LL);
    }
    v11 = v38;
    goto LABEL_9;
  }
  return FileHandle;
}
