/*
 * XREFs of NtfsCreateScb @ 0x1C01292B0
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C005FAD4 (TxfIsNameVisibleInParent.c)
 *     NtfsBuildRelativeName @ 0x1C00CB750 (NtfsBuildRelativeName.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsFindStartingNode @ 0x1C00F7CA0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     TxfGetNextIsoStream @ 0x1C010A4D4 (TxfGetNextIsoStream.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsBreakBatchOplock @ 0x1C0128EF0 (NtfsBreakBatchOplock.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01335DC (NtfsInitializeRecordAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C0139B28 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C018FC50 (NtfsOpenRootDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01D1A4C (NtfsSetBitmapBits.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C0241CE0 (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0254400 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C025A408 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C026C7CC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02741B8 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0288C7C (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C001B200 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001B288 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001B2D8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001B6AC (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C001B730 (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C0026E70 (FsLibInitializeGenericTableAvl.c)
 *     NtfsAllocateEresourcePriv @ 0x1C0035144 (NtfsAllocateEresourcePriv.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C017F3C4 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 */

__int16 *__fastcall NtfsCreateScb(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        char a5,
        __int64 a6,
        char *a7)
{
  char *v11; // rsi
  __int64 v12; // rbx
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  bool v16; // zf
  __int64 v17; // rax
  unsigned __int16 v18; // ax
  int v19; // eax
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  char v24; // bl
  unsigned int v25; // eax
  __int16 v26; // ax
  __int16 v27; // di
  int v28; // eax
  __int16 *v29; // rsi
  _WORD *PoolWithTag; // rax
  struct _ERESOURCE *EresourcePriv; // rdi
  unsigned int v32; // ecx
  _WORD *v33; // rdi
  unsigned int v34; // ecx
  __int64 v35; // rax
  _WORD *v36; // rdi
  _QWORD *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  char v40; // bl
  USHORT Length; // dx
  PVOID v42; // rax
  struct _KEVENT *v43; // rax
  __int64 v44; // rax
  _OWORD *v45; // rax
  int v46; // eax
  __int16 v47; // cx
  __int16 v48; // dx
  int v49; // ecx
  int v50; // eax
  char v51; // bl
  __int64 *v52; // r13
  __int64 v53; // r15
  PERESOURCE *v54; // rdi
  PERESOURCE *TxfFcb; // rax
  PERESOURCE v56; // rax
  __int64 v57; // rax
  __int16 *v58; // rdx
  _DWORD *v59; // r15
  __int16 v60; // ax
  __int64 *v61; // rax
  __int64 TxfScb; // rax
  __int64 v63; // rcx
  char v64; // [rsp+30h] [rbp-A8h]
  __int64 v65; // [rsp+40h] [rbp-98h]
  __int16 *v66; // [rsp+40h] [rbp-98h]
  char v67; // [rsp+48h] [rbp-90h] BYREF
  __int16 *v68; // [rsp+50h] [rbp-88h]
  unsigned int v69; // [rsp+58h] [rbp-80h]
  unsigned int v70; // [rsp+5Ch] [rbp-7Ch]
  unsigned int *v71; // [rsp+60h] [rbp-78h]
  _WORD *v72; // [rsp+68h] [rbp-70h]
  PVOID v73; // [rsp+70h] [rbp-68h]
  __int64 v74; // [rsp+78h] [rbp-60h]
  struct _KEVENT *v75; // [rsp+80h] [rbp-58h]
  _WORD *v76; // [rsp+88h] [rbp-50h]
  __int64 v77; // [rsp+90h] [rbp-48h]
  _WORD *v78; // [rsp+98h] [rbp-40h]
  _WORD *v79; // [rsp+A0h] [rbp-38h]
  _WORD *v80; // [rsp+A8h] [rbp-30h]
  __int64 *i; // [rsp+110h] [rbp+38h]
  __int16 v82; // [rsp+110h] [rbp+38h]

  v11 = &v67;
  if ( a7 )
    v11 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v12 = 0LL;
  v13 = (_QWORD *)(a2 + 64);
  v14 = a6;
  while ( 1 )
  {
    v15 = v12 ? *(_QWORD **)(v12 + 160) : (_QWORD *)*v13;
    if ( v15 == v13 )
      break;
    v16 = v15 == (_QWORD *)160;
    v12 = (__int64)(v15 - 20);
    v65 = v12;
    if ( v16 )
      break;
    v17 = *(_QWORD *)(v12 + 512);
    if ( v14 )
    {
      if ( v17 == v14 )
        goto LABEL_18;
    }
    else if ( (!v17 || (*(_DWORD *)(v17 + 24) & 6) == 0)
           && a3 == *(_DWORD *)(v12 + 248)
           && (*(_DWORD *)(v12 + 496) & 0x1000040) == 0 )
    {
      v18 = *(_WORD *)(v12 + 256);
      if ( v18 == a4->Length )
      {
        v19 = memcmp(*(const void **)(v12 + 264), a4->Buffer, v18);
        v14 = a6;
        if ( !v19 )
        {
LABEL_18:
          if ( EnableFeatureServicing_HighContentionOnDirectory
            && a3 == 160
            && (a4 == &NtfsFileNameIndex || !a4->Length
                                         || a4->Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL) )
          {
            v20 = *(__int64 **)(a2 + 48);
            for ( i = v20; v20 != (__int64 *)(a2 + 48); i = v20 )
            {
              if ( !v20[10] )
              {
                _InterlockedExchange64(v20 + 10, v12);
                v12 = v65;
                v20 = i;
              }
              v20 = (__int64 *)*v20;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
          *v11 = 1;
          if ( *(_BYTE *)(a1 + 28) != 3 && (*(_DWORD *)(a1 + 16) & 0x200000) == 0 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 48LL);
            if ( !v22 || *(_QWORD *)(v12 + 176) != *(_QWORD *)(v22 + 176) )
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 176) + 104LL) + 64LL)) )
                NtfsSnapshotScb(a1, v12);
            }
          }
          if ( (*(_DWORD *)(v12 + 192) & 0x1000000) != 0 )
            NtfsDeleteEncryptionContext(v12, v21);
          return (__int16 *)v12;
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    return 0LL;
  }
  v24 = 17;
  v80 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  *v11 = 0;
  v25 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    v16 = v25 == 5;
    v26 = 1796;
    if ( !v16 )
      v26 = 1795;
    v82 = v26;
    v27 = 760;
  }
  else if ( v25 <= 1 && (a3 == 128 || a3 == 176) )
  {
    v82 = 1798;
    v27 = 704;
  }
  else
  {
    v82 = 1797;
    v27 = 632;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v24 = 20;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( (v28 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v27, 0x6E66744Eu);
    v24 |= 2u;
LABEL_63:
    v72 = PoolWithTag;
    v66 = PoolWithTag;
    goto LABEL_64;
  }
  if ( a3 != 160 )
  {
    if ( a3 == 128 )
    {
      v29 = (__int16 *)(a2 + 352);
      if ( !*(_WORD *)(a2 + 352) )
      {
        v66 = (__int16 *)(a2 + 352);
        goto LABEL_65;
      }
    }
    PoolWithTag = ExAllocateFromNPagedLookasideList(&NtfsScbDataLookasideList);
    v24 |= 0x20u;
    goto LABEL_63;
  }
  if ( (v28 & 0x400) == 0 || (v29 = (__int16 *)(a2 + 352), *(_WORD *)(a2 + 352)) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2F8uLL, 0x5366744Eu);
    v72 = PoolWithTag;
    v66 = PoolWithTag;
LABEL_64:
    v29 = PoolWithTag;
    goto LABEL_65;
  }
  v66 = (__int16 *)(a2 + 352);
LABEL_65:
  v68 = v29;
  memset(v29, 0, v27);
  *v29 = v82;
  v29[1] = v27;
  if ( (v24 & 4) != 0 )
  {
    EresourcePriv = *(struct _ERESOURCE **)(a2 + 112);
    if ( !EresourcePriv )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 104) )
        goto LABEL_84;
      v32 = 0;
      v69 = 0;
      while ( v32 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v32 + 40) )
          goto LABEL_84;
        v69 = ++v32;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_84:
        v36 = *(_WORD **)(a2 + 104);
        if ( *v36 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v36 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
      }
      else
      {
        v33 = *(_WORD **)(a2 + 104);
        if ( *v33 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v33 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
        v34 = 0;
        v70 = 0;
        while ( v34 < 2 )
        {
          v35 = *(_QWORD *)(a1 + 8LL * v34 + 40);
          if ( !v35 || v35 == a2 )
          {
            *(_QWORD *)(a1 + 8LL * v34 + 40) = a2;
            break;
          }
          v70 = ++v34;
        }
      }
      *(_QWORD *)(a2 + 112) = EresourcePriv;
    }
    *((_QWORD *)v29 + 2) = EresourcePriv;
  }
  v37 = v29 + 80;
  v38 = (_QWORD *)(a2 + 64);
  v39 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v39 + 8) != a2 + 64 )
    __fastfail(3u);
  *v37 = v39;
  *((_QWORD *)v29 + 21) = v38;
  *(_QWORD *)(v39 + 8) = v37;
  *v38 = v37;
  v40 = v24 | 8;
  v64 = v40;
  *((_QWORD *)v29 + 22) = a2;
  *((_QWORD *)v29 + 23) = *(_QWORD *)(a2 + 96);
  Length = a4->Length;
  if ( a4->Length )
  {
    if ( Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL )
    {
      *((UNICODE_STRING *)v29 + 16) = NtfsFileNameIndex;
    }
    else
    {
      v29[128] = Length;
      v29[129] = a4->Length + 2;
      v42 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4->Length + 2LL, 0x7346744Eu);
      v73 = v42;
      *((_QWORD *)v29 + 33) = v42;
      memmove(v42, a4->Buffer, a4->Length);
      *(_WORD *)(*((_QWORD *)v29 + 33) + 2 * ((unsigned __int64)a4->Length >> 1)) = 0;
    }
  }
  *((_DWORD *)v29 + 62) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)v29 + 22) + 4LL) & 0x100) == 0 )
    *((_DWORD *)v29 + 124) |= 0x80u;
  if ( v82 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(v29 + 312), (POOL_TYPE)512);
    v78 = v29 + 312;
    FsRtlInitializeLargeMcb((PLARGE_MCB)(v29 + 328), (POOL_TYPE)512);
    v79 = v29 + 328;
  }
  if ( (v40 & 2) != 0 )
  {
    *((_DWORD *)v29 + 124) |= 0x10u;
    v43 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)v29 + 6) = v43;
    v75 = v43;
    v43->Header.LockNV = 1;
    v43->Header.WaitListHead.Flink = 0LL;
    LODWORD(v43->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v43 + 1, SynchronizationEvent, 0);
  }
  else
  {
    *((_QWORD *)v29 + 6) = *(_QWORD *)(a2 + 104) + 8LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    *((_BYTE *)v29 + 4) |= 0x40u;
    *((_BYTE *)v29 + 6) |= 8u;
  }
  else
  {
    ExInitializeAutoExpandPushLock(v29 + 272);
    *((_BYTE *)v29 + 4) |= 0x40u;
    *((_BYTE *)v29 + 6) |= 2u;
    *((_BYTE *)v29 + 7) = *((_BYTE *)v29 + 7) & 0xF | 0x40;
    *((_QWORD *)v29 + 8) = v29 + 28;
    *((_QWORD *)v29 + 7) = v29 + 28;
    *((_QWORD *)v29 + 9) = 0LL;
    *((_QWORD *)v29 + 10) = 0LL;
    *((_QWORD *)v29 + 11) = 0LL;
    *((_QWORD *)v29 + 12) = 0LL;
    *((_DWORD *)v29 + 26) = 0;
    if ( a2 != -328 )
      *((_QWORD *)v29 + 10) = a2 + 328;
    if ( v29 != (__int16 *)-544LL )
      *((_QWORD *)v29 + 12) = v29 + 272;
  }
  v44 = *(_QWORD *)(a2 + 104) + 168LL;
  if ( *(_WORD *)v44 )
  {
    v45 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    v74 = (__int64)v45;
    *((_QWORD *)v29 + 35) = v45;
    *v45 = 0LL;
    v45[1] = 0LL;
    v45[2] = 0LL;
    v45[3] = 0LL;
    *((_QWORD *)v45 + 8) = 0LL;
    **((_WORD **)v29 + 35) = 1799;
    *(_WORD *)(*((_QWORD *)v29 + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v29 + 35) + 40LL) = *((_QWORD *)v29 + 23);
    *(_DWORD *)(*((_QWORD *)v29 + 35) + 68LL) = 0;
  }
  else
  {
    v74 = *(_QWORD *)(a2 + 104) + 168LL;
    *((_QWORD *)v29 + 35) = v44;
    *(_OWORD *)v44 = 0LL;
    *(_OWORD *)(v44 + 16) = 0LL;
    *(_OWORD *)(v44 + 32) = 0LL;
    *(_OWORD *)(v44 + 48) = 0LL;
    *(_QWORD *)(v44 + 64) = 0LL;
    **((_WORD **)v29 + 35) = 1799;
    *(_WORD *)(*((_QWORD *)v29 + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v29 + 35) + 40LL) = *((_QWORD *)v29 + 23);
    *(_DWORD *)(*((_QWORD *)v29 + 35) + 68LL) = 1;
  }
  FsRtlInitializeEofLock(v29 + 56, v29);
  v46 = *((_DWORD *)v29 + 124) & 0x10;
  v47 = PoolType;
  v48 = 512;
  if ( v46 )
    v47 = 512;
  if ( (v46 & 0x10) == 0 )
    v48 = 1;
  NtfsInitializeNtfsMcb((__int64)(v29 + 192), (__int64)v29, (_QWORD *)v29 + 36, v48, v47);
  v76 = v29 + 192;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v29 + 35) + 48LL));
  v77 = *((_QWORD *)v29 + 35) + 48LL;
  *((_QWORD *)v29 + 59) = v29 + 232;
  *((_QWORD *)v29 + 58) = v29 + 232;
  if ( (unsigned __int16)(v82 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v29 + 11);
    v80 = v29 + 44;
  }
  if ( v82 == 1797 )
  {
    *((_QWORD *)v29 + 73) = v29 + 288;
    *((_QWORD *)v29 + 72) = v29 + 288;
    if ( (v40 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1944LL) == *(_QWORD *)(a2 + 8)
      && a4->Length == 4
      && *(_DWORD *)a4->Buffer == 4849700 )
    {
      *((_DWORD *)v29 + 124) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)v29 + 71) = v29 + 280;
    *((_QWORD *)v29 + 70) = v29 + 280;
    if ( a3 == 160 )
    {
      *((_QWORD *)v29 + 79) = v29 + 312;
      *((_QWORD *)v29 + 78) = v29 + 312;
      *((_QWORD *)v29 + 93) = v29 + 368;
      *((_QWORD *)v29 + 92) = v29 + 368;
      v60 = v29[128];
      if ( !v60 || v60 == 8 && **((_QWORD **)v29 + 33) == 0x30003300490024LL )
      {
        FsLibInitializeGenericTableAvl((_QWORD *)v29 + 85);
        v61 = *(__int64 **)(a2 + 48);
        while ( v61 != (__int64 *)(a2 + 48) )
        {
          _InterlockedExchange64(v61 + 10, (__int64)v29);
          v61 = (__int64 *)*v61;
          v29 = v66;
          v40 = v64;
        }
      }
    }
  }
  v71 = (unsigned int *)(v29 + 124);
  v49 = *((_DWORD *)v29 + 62);
  if ( v49 == 160 || v49 == 128 && !v29[128] && *(_DWORD *)(*((_QWORD *)v29 + 22) + 8LL) <= 2u )
    *((_DWORD *)v29 + 124) |= 8u;
  if ( (v40 & 1) != 0 )
    *((_DWORD *)v29 + 124) |= 0x20u;
  v50 = *(_DWORD *)(a2 + 4);
  if ( (v50 & 0x80u) != 0 )
  {
    *((_DWORD *)v29 + 124) |= 0x10000u;
    v50 = *(_DWORD *)(a2 + 4);
  }
  if ( (v50 & 0x8000000) != 0 )
    *((_DWORD *)v29 + 124) |= 0x4000000u;
  if ( v49 == 160 && *((wchar_t **)v29 + 33) != L"$I30" )
    *((_DWORD *)v29 + 124) |= 4u;
  *((_QWORD *)v29 + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v29 + 53) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v51 = v40 & 0xEF;
  v52 = (__int64 *)(v29 + 256);
  if ( !*((_QWORD *)v29 + 64) )
  {
    v53 = *((_QWORD *)v29 + 22);
    v54 = *(PERESOURCE **)(v53 + 320);
    if ( v54
      || (TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                                   *(_QWORD *)(v53 + 96),
                                   *(volatile signed __int32 **)(v53 + 312),
                                   (_QWORD *)(v53 + 8),
                                   *(_WORD *)(v53 + 4) & 0x400,
                                   0,
                                   1),
          *(_QWORD *)(v53 + 320) = TxfFcb,
          (v54 = TxfFcb) != 0LL) )
    {
      ExAcquireResourceExclusiveLite(v54[17], 1u);
      if ( !*(_QWORD *)(v53 + 312) )
      {
        v56 = v54[5];
        if ( v56 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v56->ActiveEntries);
          _InterlockedIncrement((volatile signed __int32 *)&v54[5]->SharedWaiters + 1);
          v57 = *(_QWORD *)(v53 + 312);
          if ( v57 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v57 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v53 + 312) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v53 + 312));
          }
          *(_QWORD *)(v53 + 312) = v54[5];
          v29 = v66;
        }
      }
      if ( a6 )
      {
        v58 = v68;
        *((_QWORD *)v68 + 64) = a6;
        ++*(_DWORD *)(a6 + 28);
        v59 = v71;
      }
      else
      {
        ExReleaseResourceLite(v54[17]);
        v59 = v71;
        TxfScb = TxfCreateTxfScb(*((_QWORD *)v29 + 23), v54, *v71, v29 + 128, 1, 0);
        *((_QWORD *)v68 + 64) = TxfScb;
        ExAcquireResourceExclusiveLite(v54[17], 1u);
        v58 = v68;
      }
      if ( *v59 == 128 )
      {
        v63 = *v52;
        if ( *v52 )
        {
          if ( (*((_DWORD *)v54 + 1) & 0x100) != 0 )
          {
            *(_DWORD *)(v63 + 24) |= 1u;
            v63 = *((_QWORD *)v58 + 64);
          }
          if ( (*(_DWORD *)(v63 + 24) & 6) != 0 )
            *((_DWORD *)v29 + 124) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(v54[17]);
    }
  }
  if ( (v51 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v29;
}
