/*
 * XREFs of NtfsCreateScb @ 0x1C01357A0
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E78 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C0062E44 (TxfIsNameVisibleInParent.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     TxfGetNextIsoStream @ 0x1C00D0408 (TxfGetNextIsoStream.c)
 *     NtfsFindStartingNode @ 0x1C00DC940 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C01031F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011AF90 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C012BD30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsBreakBatchOplock @ 0x1C01353A0 (NtfsBreakBatchOplock.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     MakeRoomForAttribute @ 0x1C013DA70 (MakeRoomForAttribute.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FB78 (NtfsSetReparsePointInternal.c)
 *     NtfsModifySecurity @ 0x1C0146AD0 (NtfsModifySecurity.c)
 *     NtfsBuildRelativeName @ 0x1C0154D40 (NtfsBuildRelativeName.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160D78 (NtfsAcquireParentForSystemFile.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB868 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C01B1C70 (NtfsOpenRootDirectory.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B47C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE270 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01DEBF4 (NtfsSetBitmapBits.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C0218A1C (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C0231FA0 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C024B5BC (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C02621A4 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0277CF8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C027887C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C027A0B8 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C0281D38 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294968 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0296368 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsDeleteEncryptionContext @ 0x1C001BEB4 (NtfsDeleteEncryptionContext.c)
 *     FsLibUninitializeRangeLock @ 0x1C001BF04 (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001BFA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001C738 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C001C7BC (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C00278A4 (FsLibInitializeGenericTableAvl.c)
 *     NtfsAllocateEresourcePriv @ 0x1C00349C8 (NtfsAllocateEresourcePriv.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C0135054 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01893C4 (TxfDeleteTxfRmcb.c)
 *     TxfCreateTxfScb @ 0x1C0190120 (TxfCreateTxfScb.c)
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
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  bool v15; // zf
  __int64 v16; // rdi
  __int64 v17; // rcx
  BOOL v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  char v24; // bl
  unsigned int v25; // eax
  __int16 v26; // ax
  __int16 v27; // di
  int v28; // eax
  __int16 *v29; // rsi
  __int16 *PoolWithTag; // rax
  struct _ERESOURCE *EresourcePriv; // rdi
  unsigned int v32; // ecx
  _WORD *v33; // rdi
  unsigned int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rax
  _WORD *v37; // rdi
  _QWORD *v38; // rax
  _QWORD *v39; // rdx
  __int64 v40; // rcx
  char v41; // bl
  _WORD *v42; // rcx
  int Length; // edi
  __int16 v44; // r13
  _DWORD *v45; // rdi
  struct _KEVENT *v46; // rax
  PVOID v47; // rax
  _DWORD *v48; // r15
  __int64 v49; // rax
  _OWORD *v50; // rax
  __int16 v51; // cx
  int v52; // ecx
  __int64 *v53; // rdi
  char v54; // bl
  _WORD *v55; // r13
  __int64 v56; // rdi
  volatile signed __int32 **v57; // r12
  __int64 v58; // rdi
  __int64 v59; // rax
  __int16 v60; // ax
  __int64 *v61; // rax
  __int64 TxfScb; // rax
  char v63; // [rsp+30h] [rbp-C8h]
  __int64 v64; // [rsp+40h] [rbp-B8h]
  __int16 *v65; // [rsp+40h] [rbp-B8h]
  char v66; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD *v67; // [rsp+50h] [rbp-A8h]
  __int16 *v68; // [rsp+58h] [rbp-A0h]
  unsigned int v69; // [rsp+60h] [rbp-98h]
  unsigned int v70; // [rsp+64h] [rbp-94h]
  unsigned int *v71; // [rsp+68h] [rbp-90h]
  __int128 v72; // [rsp+70h] [rbp-88h]
  __int128 v73; // [rsp+80h] [rbp-78h]
  int v74; // [rsp+90h] [rbp-68h]
  int v75; // [rsp+94h] [rbp-64h]
  _WORD *v76; // [rsp+98h] [rbp-60h]
  __int64 v77; // [rsp+A0h] [rbp-58h]
  _WORD *v78; // [rsp+A8h] [rbp-50h]
  _WORD *v79; // [rsp+B0h] [rbp-48h]
  _WORD *v80; // [rsp+B8h] [rbp-40h]
  _QWORD *v81; // [rsp+C0h] [rbp-38h]
  __int64 *i; // [rsp+130h] [rbp+38h]
  __int16 v84; // [rsp+130h] [rbp+38h]

  v11 = &v66;
  if ( a7 )
    v11 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v12 = 0LL;
  v13 = (_QWORD *)(a2 + 64);
  while ( 1 )
  {
    v14 = v12 ? *(_QWORD **)(v12 + 160) : (_QWORD *)*v13;
    if ( v14 == v13 )
      break;
    v15 = v14 == (_QWORD *)160;
    v12 = (__int64)(v14 - 20);
    v64 = v12;
    v16 = v12;
    if ( v15 )
      break;
    v17 = *(_QWORD *)(v12 + 512);
    if ( a6 )
      v18 = v17 == a6;
    else
      v18 = (!v17 || (*(_DWORD *)(v17 + 24) & 6) == 0)
         && a3 == *(_DWORD *)(v12 + 248)
         && (*(_DWORD *)(v12 + 496) & 0x1000040) == 0
         && *(_WORD *)(v12 + 256) == a4->Length
         && !memcmp(*(const void **)(v12 + 264), a4->Buffer, *(unsigned __int16 *)(v12 + 256));
    v15 = !v18;
    v13 = (_QWORD *)(a2 + 64);
    if ( !v15 )
    {
      if ( a3 == 160
        && (a4 == &NtfsFileNameIndex || !a4->Length || a4->Length == 8 && *(_QWORD *)a4->Buffer == 0x30003300490024LL) )
      {
        v19 = *(__int64 **)(a2 + 48);
        for ( i = v19; v19 != (__int64 *)(a2 + 48); i = v19 )
        {
          if ( !v19[10] )
          {
            _InterlockedExchange64(v19 + 10, v12);
            v12 = v64;
            v19 = i;
          }
          v19 = (__int64 *)*v19;
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
      *v11 = 1;
      if ( *(_BYTE *)(a1 + 28) != 3 && (*(_DWORD *)(a1 + 16) & 0x200000) == 0 )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 48LL);
        if ( v21 )
        {
          v22 = v12 + 176;
          if ( *(_QWORD *)(v12 + 176) != *(_QWORD *)(v21 + 176) )
            goto LABEL_35;
        }
        else
        {
          v22 = v16 + 176;
LABEL_35:
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v22 + 104LL) + 64LL)) )
            NtfsSnapshotScb(a1, v12);
        }
      }
      if ( (*(_DWORD *)(v12 + 192) & 0x1000000) != 0 )
        NtfsDeleteEncryptionContext(v12, v20);
      return (__int16 *)v12;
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
  *v11 = 0;
  v25 = *(_DWORD *)(a2 + 8);
  if ( a3 == 160 )
  {
    v15 = v25 == 5;
    v26 = 1796;
    if ( !v15 )
      v26 = 1795;
    v84 = v26;
    v27 = 760;
  }
  else if ( v25 <= 1 && (a3 == 128 || a3 == 176) )
  {
    v84 = 1798;
    v27 = 704;
  }
  else
  {
    v84 = 1797;
    v27 = 632;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v24 = 20;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( (v28 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v27, 0x6E66744Eu);
    v24 |= 2u;
LABEL_66:
    *(_QWORD *)&v72 = PoolWithTag;
    v65 = PoolWithTag;
    goto LABEL_67;
  }
  if ( a3 != 160 )
  {
    if ( a3 == 128 )
    {
      v29 = (__int16 *)(a2 + 352);
      if ( !*(_WORD *)(a2 + 352) )
      {
        v65 = (__int16 *)(a2 + 352);
        goto LABEL_68;
      }
    }
    PoolWithTag = (__int16 *)ExAllocateFromPagedLookasideList(&NtfsScbDataLookasideList);
    v24 |= 0x20u;
    goto LABEL_66;
  }
  if ( (v28 & 0x400) == 0 || (v29 = (__int16 *)(a2 + 352), *(_WORD *)(a2 + 352)) )
  {
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2F8uLL, 0x5366744Eu);
    *(_QWORD *)&v72 = PoolWithTag;
    v65 = PoolWithTag;
LABEL_67:
    v29 = PoolWithTag;
    goto LABEL_68;
  }
  v65 = (__int16 *)(a2 + 352);
LABEL_68:
  v68 = v29;
  memset(v29, 0, v27);
  *v29 = v84;
  v29[1] = v27;
  if ( (v24 & 4) != 0 )
  {
    EresourcePriv = *(struct _ERESOURCE **)(a2 + 112);
    if ( !EresourcePriv )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 28) || !*(_QWORD *)(a1 + 104) )
        goto LABEL_87;
      v32 = 0;
      v69 = 0;
      while ( v32 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v32 + 40) )
          goto LABEL_87;
        v69 = ++v32;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_87:
        v37 = *(_WORD **)(a2 + 104);
        if ( *v37 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v37 + 120);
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
          v35 = a1 + 8LL * v34;
          v36 = *(_QWORD *)(v35 + 40);
          if ( !v36 || v36 == a2 )
          {
            *(_QWORD *)(v35 + 40) = a2;
            break;
          }
          v70 = ++v34;
        }
      }
      *(_QWORD *)(a2 + 112) = EresourcePriv;
    }
    *((_QWORD *)v29 + 2) = EresourcePriv;
  }
  v38 = v29 + 80;
  v39 = (_QWORD *)(a2 + 64);
  v40 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v40 + 8) != a2 + 64 )
    __fastfail(3u);
  *v38 = v40;
  *((_QWORD *)v29 + 21) = v39;
  *(_QWORD *)(v40 + 8) = v38;
  *v39 = v38;
  v41 = v24 | 8;
  v63 = v41;
  v42 = v29 + 88;
  v67 = v29 + 88;
  *((_QWORD *)v29 + 22) = a2;
  v81 = v29 + 92;
  *((_QWORD *)v29 + 23) = *(_QWORD *)(a2 + 96);
  Length = a4->Length;
  if ( (_WORD)Length )
  {
    if ( Length == 8 && !memcmp(a4->Buffer, L"$I30", 8uLL) )
    {
      *((UNICODE_STRING *)v29 + 16) = NtfsFileNameIndex;
      v42 = v67;
    }
    else
    {
      v29[128] = Length;
      v29[129] = a4->Length + 2;
      v47 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a4->Length + 2LL, 0x7346744Eu);
      *((_QWORD *)&v72 + 1) = v47;
      *((_QWORD *)v29 + 33) = v47;
      memmove(v47, a4->Buffer, a4->Length);
      *(_WORD *)(*((_QWORD *)v29 + 33) + 2 * ((unsigned __int64)a4->Length >> 1)) = 0;
      v42 = v67;
    }
  }
  v71 = (unsigned int *)(v29 + 124);
  *((_DWORD *)v29 + 62) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*(_QWORD *)v42 + 4LL) & 0x100) == 0 )
    *((_DWORD *)v29 + 124) |= 0x80u;
  v44 = 512;
  if ( v84 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(v29 + 312), (POOL_TYPE)512);
    v78 = v29 + 312;
    FsRtlInitializeLargeMcb((PLARGE_MCB)(v29 + 328), (POOL_TYPE)512);
    v79 = v29 + 328;
  }
  v45 = v29 + 248;
  if ( (v41 & 2) != 0 )
  {
    *v45 |= 0x10u;
    v46 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)v29 + 6) = v46;
    *((_QWORD *)&v73 + 1) = v46;
    v46->Header.LockNV = 1;
    v46->Header.WaitListHead.Flink = 0LL;
    LODWORD(v46->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v46 + 1, SynchronizationEvent, 0);
  }
  else
  {
    *((_QWORD *)v29 + 6) = *(_QWORD *)(a2 + 104) + 8LL;
  }
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    *((_BYTE *)v29 + 4) |= 0x40u;
    *((_BYTE *)v29 + 6) |= 8u;
    v48 = v29 + 248;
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
    v48 = v29 + 248;
    v45 = v29 + 248;
  }
  v49 = *(_QWORD *)(a2 + 104) + 168LL;
  if ( *(_WORD *)v49 )
  {
    v50 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    *(_QWORD *)&v73 = v50;
    *((_QWORD *)v29 + 35) = v50;
    *v50 = 0LL;
    v50[1] = 0LL;
    v50[2] = 0LL;
    v50[3] = 0LL;
    *((_QWORD *)v50 + 8) = 0LL;
    **((_WORD **)v29 + 35) = 1799;
    *(_WORD *)(*((_QWORD *)v29 + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v29 + 35) + 40LL) = *((_QWORD *)v29 + 23);
    *(_DWORD *)(*((_QWORD *)v29 + 35) + 68LL) = 0;
    v48 = v45;
  }
  else
  {
    *(_QWORD *)&v73 = *(_QWORD *)(a2 + 104) + 168LL;
    *((_QWORD *)v29 + 35) = v49;
    *(_OWORD *)v49 = 0LL;
    *(_OWORD *)(v49 + 16) = 0LL;
    *(_OWORD *)(v49 + 32) = 0LL;
    *(_OWORD *)(v49 + 48) = 0LL;
    *(_QWORD *)(v49 + 64) = 0LL;
    **((_WORD **)v29 + 35) = 1799;
    *(_WORD *)(*((_QWORD *)v29 + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)v29 + 35) + 40LL) = *((_QWORD *)v29 + 23);
    *(_DWORD *)(*((_QWORD *)v29 + 35) + 68LL) = 1;
  }
  FsRtlInitializeEofLock(v29 + 56, v29);
  v51 = PoolType;
  if ( (*v48 & 0x10) != 0 )
    v51 = 512;
  else
    v44 = 1;
  NtfsInitializeNtfsMcb((__int64)(v29 + 192), (__int64)v29, (_QWORD *)v29 + 36, v44, v51);
  v76 = v29 + 192;
  FsLibInitializeRangeLock((_QWORD *)(*((_QWORD *)v29 + 35) + 48LL));
  v77 = *((_QWORD *)v29 + 35) + 48LL;
  *((_QWORD *)v29 + 59) = v29 + 232;
  *((_QWORD *)v29 + 58) = v29 + 232;
  if ( (unsigned __int16)(v84 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)v29 + 11);
    v80 = v29 + 44;
  }
  if ( v84 == 1797 )
  {
    *((_QWORD *)v29 + 73) = v29 + 288;
    *((_QWORD *)v29 + 72) = v29 + 288;
    if ( (v41 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 96) + 1944LL) == *(_QWORD *)(a2 + 8)
      && a4->Length == 4
      && *(_DWORD *)a4->Buffer == 4849700 )
    {
      *v48 |= 1u;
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
          v29 = v65;
          v41 = v63;
        }
      }
    }
  }
  v74 = 0;
  v75 = 0x10000;
  v52 = *v71;
  v53 = v67;
  if ( *v71 == 160 || v52 == 128 && !v29[128] && *(_DWORD *)(*v67 + 8LL) <= 2u )
    *v48 |= 8u;
  if ( (v41 & 1) != 0 )
    *v48 |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    *v48 |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    *v48 |= 0x4000000u;
  if ( v52 == 160 && *((wchar_t **)v29 + 33) != L"$I30" )
    *v48 |= 4u;
  *((_QWORD *)v29 + 1) = *(_QWORD *)(a2 + 104) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)v29 + 53) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v54 = v41 & 0xEF;
  v55 = v29 + 256;
  if ( !*((_QWORD *)v29 + 64) )
  {
    v56 = *v53;
    v57 = (volatile signed __int32 **)(v56 + 312);
    if ( !*(_QWORD *)(v56 + 320) )
      *(_QWORD *)(v56 + 320) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v56 + 96),
                                 *v57,
                                 (_QWORD *)(v56 + 8),
                                 *(_WORD *)(v56 + 4) & 0x400,
                                 0,
                                 1);
    v58 = *(_QWORD *)(v56 + 320);
    if ( v58 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v58 + 136), 1u);
      if ( !*v57 )
      {
        v59 = *(_QWORD *)(v58 + 40);
        if ( v59 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v59 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v58 + 40) + 36LL));
          if ( *v57 )
          {
            _InterlockedDecrement(*v57 + 9);
            if ( _InterlockedExchangeAdd(*v57 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb((PVOID)*v57);
          }
          *v57 = *(volatile signed __int32 **)(v58 + 40);
          v29 = v65;
        }
      }
      if ( a6 )
      {
        *((_QWORD *)v68 + 64) = a6;
        ++*(_DWORD *)(a6 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v58 + 136));
        TxfScb = TxfCreateTxfScb(*v81, v58, *v71, v29 + 128, 1, 0);
        *((_QWORD *)v68 + 64) = TxfScb;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v58 + 136), 1u);
      }
      if ( *v71 == 128 && *(_QWORD *)v55 )
      {
        if ( (*(_DWORD *)(v58 + 4) & 0x100) != 0 )
          *(_DWORD *)(*(_QWORD *)v55 + 24LL) |= 1u;
        if ( (*(_DWORD *)(*(_QWORD *)v55 + 24LL) & 6) != 0 )
          *v48 |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v58 + 136));
    }
  }
  if ( (v54 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return v29;
}
