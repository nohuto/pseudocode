/*
 * XREFs of NtfsTeardownStructures
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCloseAttributesFromRestart
 *     NtfsCommonCreate
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateCorruptLog
 *     NtfsCreateNewFile
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsIterateMft
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsPerformHotFix
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfCreateAndAcquireFcb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsPrepareFcbForRemoval
 *     NtfsRemoveScb
 *     NtfsTeardownFromLcb
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, char *a5)
{
  __int64 v7; // r11
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r10
  char *v12; // r14
  bool v13; // di
  _QWORD *v14; // r12
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // r15
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]
  char v23; // [rsp+40h] [rbp-38h] BYREF
  char v24; // [rsp+41h] [rbp-37h]
  char i; // [rsp+42h] [rbp-36h]
  char v26; // [rsp+43h] [rbp-35h] BYREF
  bool v27; // [rsp+44h] [rbp-34h]
  int v28; // [rsp+48h] [rbp-30h]

  v26 = 0;
  v7 = *(_QWORD *)(a1 + 136);
  result = *(unsigned int *)(v7 + 12);
  if ( (result & 0x80u) == 0LL )
  {
    if ( *(_WORD *)a2 == 1794 )
    {
      v9 = a2;
    }
    else
    {
      v9 = *(_QWORD *)(a2 + 176);
    }
    v10 = 0LL;
    v11 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
    {
      v11 = a2;
    }
    *(_DWORD *)(v7 + 12) = result | 0x80;
    v12 = a5;
    if ( a5 )
    {
      *a5 = 0;
    }
    else
    {
      v12 = &v26;
    }
    v13 = 0;
    v27 = 0;
    if ( *(_DWORD *)(v9 + 20) )
    {
      if ( v11 && !*(_DWORD *)(v11 + 200) && *(_DWORD *)(v11 + 248) != 32 )
      {
        NtfsRemoveScb(a1, v11, a4);
      }
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, v9, v11, a4, v22);
      v27 = v13;
    }
    v14 = (_QWORD *)(v9 + 48);
    v15 = *(_QWORD **)(v9 + 48);
    if ( v15 == *(_QWORD **)(v9 + 56) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
        {
          v10 = (__int64)(v15 - 7);
        }
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, v10, a4, &v23, v12);
      }
    }
    else if ( (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
           || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL))
           || !*(_DWORD *)(a1 + 24) )
    {
      v16 = (_QWORD *)*v14;
      v24 = 0;
      v17 = 0;
      for ( i = 0; ; v17 = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v16 - 13);
          v28 = v18;
          v19 = (_QWORD *)*v16;
          if ( v17 || v19 == v14 || (v18 & 2) != 0 )
          {
            break;
          }
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)v19[1] != v16
            || (_QWORD *)*v20 != v16
            || (*v20 = v19, v19[1] = v20, v21 = *(_QWORD **)(v9 + 56), (_QWORD *)*v21 != v14) )
          {
            __fastfail(3u);
          }
          *v16 = v14;
          v16[1] = v21;
          *v21 = v16;
          *(_QWORD *)(v9 + 56) = v16;
          v16 = v19;
          v17 = 1;
          i = 1;
        }
        v23 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, (__int64)(v16 - 7), a4, &v23, v12);
        if ( !v23 && (v28 & 2) == 0 )
        {
          ++v24;
        }
        if ( *v12 || v19 == v14 || !v13 && !v24 && (_QWORD *)*v19 == v14 )
        {
          break;
        }
        v16 = v19;
      }
    }
    else if ( a3 )
    {
      NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, a3, a4, &v23, v12);
    }
    result = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(result + 12) &= ~0x80u;
  }
  return result;
}
