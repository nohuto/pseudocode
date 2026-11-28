/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000BE20
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0010E70 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C0013144 (NtfsPrePostIrpInternal.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C002A0B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CD10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     TxfThawRmsWorker @ 0x1C00607E0 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsFastLock @ 0x1C00E9BC0 (NtfsFastLock.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0112050 (NtfsCheckpointAllVolumes.c)
 *     NtfsMdlReadA @ 0x1C01125B0 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCopyWriteA @ 0x1C011EB10 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C011F5D0 (NtfsCopyReadA.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C014B460 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C014B690 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastUnlockSingle @ 0x1C014DC50 (NtfsFastUnlockSingle.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0157490 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0157E60 (NtfsPrepareMdlWriteA.c)
 *     TxfShutdownVolume @ 0x1C016F2E4 (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0188950 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A44D4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01A483C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A51A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     TxfFlushToLsn @ 0x1C01A9FE0 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C020D360 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C020ED50 (NtfsOplockPrePostIrp.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C0243B70 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0243E20 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0245970 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C02462C0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C026931C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0275ECC (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00184E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C004CC58 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C0058F74 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005A7DC (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C005CF68 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C013FD20 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C013FDF4 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020C7E0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C024B53C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v2; // r15
  __int64 **v4; // r12
  unsigned int v5; // edx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 *v12; // rax
  int v13; // edx
  int v14; // eax
  void *v15; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rsi
  char v19; // bp
  int v20; // eax
  PIRP TopLevelIrp; // rax
  bool v22; // zf
  _IRP *v23; // rcx
  unsigned int v24; // eax
  _SLIST_ENTRY *v25; // rdi
  unsigned __int64 v26; // rbx
  __int64 v27; // rdx
  _SLIST_ENTRY *v28; // rsi
  __int64 **v29; // rcx
  _QWORD *v30; // r14
  _QWORD *v31; // rax
  _SLIST_ENTRY *v32; // rdi
  _SLIST_ENTRY *v33; // rbp
  _QWORD *v34; // rax
  _SLIST_ENTRY *Next; // rcx
  __int64 v36; // rdx
  _SLIST_ENTRY *v37; // rcx
  int v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rdi
  unsigned int v41; // eax
  char v42; // bp
  __int64 v43; // rsi
  void *v44; // rcx
  __int64 v45; // rcx
  _QWORD *v46; // rdi
  int v47; // esi
  __int64 v48; // rcx
  void *v49; // rcx
  struct _ERESOURCE *v50; // rcx
  __int64 v51; // rsi
  unsigned int v52; // eax
  unsigned __int64 v53; // rdi
  __int64 v54; // rcx
  struct _ERESOURCE *v55; // rcx
  _SLIST_ENTRY *v56; // rdx
  __int128 *v57; // rcx
  __int64 v58; // r14
  __int128 v59; // xmm0
  KIRQL v60; // cl
  _QWORD *v61; // r8
  __int64 v62; // rcx
  void (__fastcall *v63)(__int64); // rax
  _QWORD *RollbackStructByType; // rsi
  __int64 v65; // rax
  _DWORD *v66; // r8
  _QWORD *v67; // rbp
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  _DWORD *v70; // rcx
  _QWORD *v71; // rcx
  __int64 v72; // rcx
  volatile signed __int32 *v73; // rcx
  __int128 *v74; // rax
  __int64 v75; // r14
  __int128 v76; // xmm0
  KIRQL v77; // cl
  _QWORD *v78; // r8
  __int64 v79; // rcx
  char v80[4]; // [rsp+30h] [rbp-58h] BYREF
  int v81; // [rsp+34h] [rbp-54h]
  _BYTE v82[24]; // [rsp+38h] [rbp-50h] BYREF

  v81 = a2;
  v2 = (_QWORD *)(a1 + 160);
  v4 = (__int64 **)(a1 + 144);
  do
  {
    v80[0] = 0;
    if ( (_QWORD *)*v2 != v2 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    if ( *(_QWORD *)(a1 + 504) >= 2uLL )
      *(_QWORD *)(a1 + 504) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
    if ( *(_QWORD *)(a1 + 184) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    v5 = *(_DWORD *)(a1 + 284);
    while ( v5 )
    {
      *(_DWORD *)(a1 + 284) = --v5;
      v44 = *(void **)(a1 + 16LL * v5 + 296);
      if ( v44 )
      {
        CcUnpinData(v44);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = 0LL;
        v5 = *(_DWORD *)(a1 + 284);
      }
    }
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v6 + 10512));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v7 = *(unsigned __int16 *)(a1 + 30);
    if ( (_WORD)v7 )
    {
      v46 = *(_QWORD **)(a1 + 32);
      if ( v7 == 1 )
      {
        if ( v46 )
        {
          if ( *(_WORD *)v46 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v46[13] + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(v46[13] + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, v46);
            }
            if ( *(_WORD *)v46 == 1794 )
              v50 = (struct _ERESOURCE *)(v46[13] + 64LL);
            else
              v50 = (struct _ERESOURCE *)v46[1];
            ExReleaseResourceLite(v50);
          }
        }
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
      }
      else
      {
        v47 = *(unsigned __int16 *)(a1 + 30);
        do
        {
          v48 = *v46;
          if ( *v46 )
          {
            if ( *(_WORD *)v48 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *v46);
            }
            else
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v48 + 104) + 64LL))
                && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v46 + 104LL) + 64LL)) == 1 )
              {
                NtfsFreeSnapshotsForFcb(a1, *v46);
              }
              v54 = *v46;
              if ( *(_WORD *)*v46 == 1794 )
                v55 = (struct _ERESOURCE *)(*(_QWORD *)(v54 + 104) + 64LL);
              else
                v55 = *(struct _ERESOURCE **)(v54 + 8);
              ExReleaseResourceLite(v55);
            }
            *v46 = 0LL;
          }
          ++v46;
          --v47;
        }
        while ( v47 );
        v49 = *(void **)(a1 + 32);
        v4 = (__int64 **)(a1 + 144);
        if ( *(_BYTE *)(a1 + 28) == 18 )
        {
          memset(v49, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
        }
        else
        {
          ExFreePoolWithTag(v49, 0);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 30) = 0;
        }
      }
    }
    v8 = *(_QWORD *)(a1 + 56);
    v9 = (__int64 *)(a1 + 40);
    v10 = 2LL;
    do
    {
      v11 = *v9;
      if ( *v9 )
      {
        if ( *(_WORD *)v11 == 1794 )
          v45 = *v9;
        else
          v45 = *(_QWORD *)(v11 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
        if ( *(_QWORD *)(a1 + 40) == v11 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v11 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v9;
      --v10;
    }
    while ( v10 );
    v2 = (_QWORD *)(a1 + 160);
    if ( v8 )
    {
      FsRtlReleaseEofLock(v8 + 112, v8 + 152);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      NtfsReleaseRangeInternal((int *)(a1 + 64));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v12 = *v4;
      if ( *v4 == (__int64 *)v4 )
        break;
      v27 = *v12;
      v28 = (_SLIST_ENTRY *)(v12 - 10);
      if ( *v12 )
      {
        if ( LOWORD(v28[2].Next) != 1 )
          goto LABEL_67;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v27 + 8) != v12 )
            goto LABEL_160;
          v29 = (__int64 **)v12[1];
          if ( *v29 != v12 )
            goto LABEL_160;
          *v29 = (__int64 *)v27;
          v30 = (_QWORD *)(a1 + 224);
          *(_QWORD *)(v27 + 8) = v29;
          *v12 = 0LL;
          v31 = *(_QWORD **)(a1 + 224);
          if ( v31 != (_QWORD *)(a1 + 224) )
          {
            while ( 1 )
            {
              v32 = (_SLIST_ENTRY *)(v31 - 1);
              if ( *((_WORD *)v31 - 4) == 1831 )
                break;
              v31 = (_QWORD *)*v31;
              if ( v31 == v30 )
                goto LABEL_65;
            }
            if ( v31 != (_QWORD *)8 )
            {
              do
              {
                v33 = 0LL;
                if ( (_QWORD *)*v30 != v30 )
                {
                  v34 = (_QWORD *)*((_QWORD *)&v32->Next + 1);
                  if ( v34 != v30 )
                  {
                    while ( *((_WORD *)v34 - 4) != 1831 )
                    {
                      v34 = (_QWORD *)*v34;
                      if ( v34 == v30 )
                        goto LABEL_56;
                    }
                    v33 = (_SLIST_ENTRY *)(v34 - 1);
                  }
                }
LABEL_56:
                Next = v32[5].Next;
                if ( Next )
                {
                  if ( Next[11].Next != v28 )
                    goto LABEL_64;
                  if ( ((__int64)Next[12].Next & 0x2000) != 0 || ((__int64)Next[31].Next & 0x4040) != 0 )
                  {
                    v56 = v32[5].Next;
                    if ( *((_DWORD *)&Next[15].Next + 2) == 256 && ((__int64)Next[31].Next & 0x40) != 0 )
                    {
                      *((_DWORD *)&Next[15].Next + 2) = 0;
                      v56 = v32[5].Next;
                    }
                    if ( ((__int64)v56[12].Next & 0x2000) != 0 || (Next = v56, ((__int64)v56[31].Next & 0x4000) != 0) )
                    {
                      ClearFlagInterlocked(&v56[12], 0x2000);
                      LODWORD(v32[5].Next[31].Next) &= ~0x4000u;
                      Next = v32[5].Next;
                    }
                  }
                  FsRtlAcquireHeaderMutex(&Next[7], &Next[9].Next + 1);
                  v32[5].Next[30].Next = 0LL;
                  FsRtlReleaseHeaderMutex(&v32[5].Next[7], &v32[5].Next[9].Next + 1);
                }
                v36 = *((_QWORD *)&v32->Next + 1);
                if ( *(_SLIST_ENTRY **)(v36 + 8) != (_SLIST_ENTRY *)(&v32->Next + 1) )
                  goto LABEL_160;
                v37 = v32[1].Next;
                if ( v37->Next != (_SLIST_ENTRY *)(&v32->Next + 1) )
                  goto LABEL_160;
                v37->Next = (_SLIST_ENTRY *)v36;
                *(_QWORD *)(v36 + 8) = v37;
                if ( v32 != (_SLIST_ENTRY *)(a1 + 536) )
                {
                  ++dword_1C00A99DC;
                  if ( ExQueryDepthSList(&NtfsScbSnapshotLookasideList) >= (unsigned __int16)word_1C00A99D0 )
                  {
                    ++dword_1C00A99E0;
                    ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C00A99F8)(v32);
                  }
                  else
                  {
                    ExpInterlockedPushEntrySList(&NtfsScbSnapshotLookasideList, v32);
                  }
                }
LABEL_64:
                v32 = v33;
              }
              while ( v33 );
            }
          }
LABEL_65:
          if ( SLODWORD(v28[11].Next) < 0 )
            *(_DWORD *)(a1 + 420) &= ~0x8000u;
LABEL_67:
          --LOWORD(v28[2].Next);
          goto LABEL_68;
        }
      }
      else
      {
LABEL_68:
        if ( LOWORD(v28->Next) == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)&v28[6].Next + 1) + 64LL));
        else
          ExReleaseResourceLite(*((PERESOURCE *)&v28->Next + 1));
      }
    }
    if ( *(_QWORD *)(a1 + 224) != a1 + 224 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 224, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v65 = NtfsFindRollbackStructByType(a1 + 224, 1831LL, RollbackStructByType);
          v66 = (_DWORD *)RollbackStructByType[10];
          v67 = (_QWORD *)v65;
          if ( v66 )
          {
            if ( (v66[48] & 0x2000) != 0 || (v66[124] & 0x4040) != 0 )
            {
              v70 = (_DWORD *)RollbackStructByType[10];
              if ( v66[62] == 256 && (v66[124] & 0x40) != 0 )
              {
                v66[62] = 0;
                v70 = (_DWORD *)RollbackStructByType[10];
              }
              if ( (v70[48] & 0x2000) != 0 || (v66 = v70, (v70[124] & 0x4000) != 0) )
              {
                ClearFlagInterlocked(v70 + 48, 0x2000);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
                v66 = (_DWORD *)RollbackStructByType[10];
              }
            }
            FsRtlAcquireHeaderMutex(v66 + 28, v66 + 38);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
          }
          v68 = RollbackStructByType[1];
          if ( *(_QWORD **)(v68 + 8) != RollbackStructByType + 1 )
            break;
          v69 = (_QWORD *)RollbackStructByType[2];
          if ( (_QWORD *)*v69 != RollbackStructByType + 1 )
            break;
          *v69 = v68;
          *(_QWORD *)(v68 + 8) = v69;
          if ( RollbackStructByType != (_QWORD *)(a1 + 536) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v67;
          if ( !v67 )
            goto LABEL_23;
        }
LABEL_160:
        __fastfail(3u);
      }
    }
LABEL_23:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 240) )
    {
      do
      {
        v71 = *(_QWORD **)(a1 + 240);
        *(_QWORD *)(a1 + 240) = *v71;
        ExFreePoolWithTag(v71, 0);
      }
      while ( *(_QWORD *)(a1 + 240) );
    }
    if ( (*(_DWORD *)(a1 + 360) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, v80);
  }
  while ( v80[0] );
  if ( *(_QWORD *)(a1 + 368) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v72 = *(_QWORD *)(a1 + 368);
          if ( (v72 & 2) != 0 )
          {
            v73 = (volatile signed __int32 *)(v72 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v73 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v73);
            *(_QWORD *)(a1 + 368) = 0LL;
          }
        }
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (v13 & 0x400) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 12);
    if ( (v14 & 0x10000) == 0 )
    {
      v15 = *(void **)(a1 + 472);
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        v14 = *(_DWORD *)(a1 + 12);
        *(_QWORD *)(a1 + 472) = 0LL;
      }
      v16 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
      if ( !v16 )
        goto LABEL_34;
      if ( (v14 & 0x80000010) == 0 )
      {
        if ( (v14 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v16);
          ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 200) = 0LL;
        goto LABEL_34;
      }
      ++v16;
      if ( v16->ClientToken )
      {
        NtfsCleanupAlignedMdlContext();
        v14 = *(_DWORD *)(a1 + 12);
      }
      if ( (v14 & 0x10) != 0 )
      {
        v51 = *(_QWORD *)(a1 + 200);
        v52 = *(_DWORD *)(v51 - 8);
        if ( v52 >= NtfsNumberProcessors )
          v52 %= (unsigned int)NtfsNumberProcessors;
        v53 = NtfsIoContextLookasideList + ((unsigned __int64)v52 << 7);
        ++*(_DWORD *)(v53 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v53) >= *(_WORD *)(v53 + 16) )
        {
          v63 = *(void (__fastcall **)(__int64))(v53 + 56);
          ++*(_DWORD *)(v53 + 32);
          v63(v51 - 8);
          *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
          *(_QWORD *)(a1 + 200) = 0LL;
          goto LABEL_34;
        }
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v53, (PSLIST_ENTRY)(v51 - 8));
      }
      *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
      *(_QWORD *)(a1 + 200) = 0LL;
LABEL_34:
      v17 = a1 + 448;
      v18 = *(_QWORD *)(a1 + 448);
      v19 = 0;
      memset(v82, 0, sizeof(v82));
      if ( v18 != a1 + 448 )
      {
        v74 = *(__int128 **)(v18 + 48);
        v75 = *(_QWORD *)(v18 + 16);
        if ( v74 )
        {
          v76 = *v74;
          *(_QWORD *)v82 = &v82[8];
          *(_OWORD *)&v82[8] = v76;
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &delnotify_c1549, v75);
        }
        v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v75 + 1752));
        if ( !*(_BYTE *)(v75 + 1808) )
        {
          v19 = 1;
          *(_BYTE *)(v75 + 1808) = 1;
        }
        v78 = *(_QWORD **)(v75 + 1768);
        *v78 = *(_QWORD *)v17;
        *(_QWORD *)(v75 + 1768) = *(_QWORD *)(a1 + 456);
        **(_QWORD **)(a1 + 456) = v75 + 1760;
        *(_QWORD *)(*(_QWORD *)v17 + 8LL) = v78;
        KeReleaseSpinLock((PKSPIN_LOCK)(v75 + 1752), v77);
        *(_QWORD *)(a1 + 456) = a1 + 448;
        *(_QWORD *)v17 = v17;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v79, &WORKITEM_QUEUE, *(_QWORD *)v82, v18, 24);
        if ( v19 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v79, &delnotify_c1595, v75);
          }
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v75 + 1776), DelayedWorkQueue);
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v79, &delnotify_c1604, v75);
        }
      }
      v20 = *(_DWORD *)(a1 + 12);
      if ( (v20 & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        v22 = *((_BYTE *)TopLevelIrp + 2) == 0;
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( v22 )
        {
          v23 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(v23);
        }
        *(_DWORD *)(a1 + 12) &= ~0x100000u;
        v20 = *(_DWORD *)(a1 + 12);
      }
      if ( *(_QWORD *)(a1 + 464) )
      {
        NtfsUninitializeIrpContextExtension(a1);
        v20 = *(_DWORD *)(a1 + 12);
      }
      if ( (v20 & 0x80000) != 0 )
      {
        v24 = *(_DWORD *)(a1 - 8);
        v25 = (_SLIST_ENTRY *)(a1 - 8);
        if ( v24 >= NtfsNumberProcessors )
          v24 %= (unsigned int)NtfsNumberProcessors;
        v26 = NtfsIrpContextLookasideList + ((unsigned __int64)v24 << 7);
        ++*(_DWORD *)(v26 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v26) >= *(_WORD *)(v26 + 16) )
        {
          ++*(_DWORD *)(v26 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *))(v26 + 56))(v25);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v26, v25);
        }
      }
      return;
    }
  }
  *(_DWORD *)(a1 + 420) = *(_DWORD *)(a1 + 420) & 0xFFFDBF49 | *(_DWORD *)(a1 + 416);
  if ( (v13 & 0x40000) != 0 )
  {
    *(_DWORD *)(a1 + 4) = v13 & 0xFFFBFBFF;
  }
  else
  {
    v38 = -563396608;
    v39 = *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
    if ( !v81 )
      v38 = -563396600;
    *(_DWORD *)(a1 + 4) = v13 & v38;
    *(_DWORD *)(a1 + 8) = v39;
  }
  v40 = a1 + 448;
  v41 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFB;
  v42 = 0;
  *(_DWORD *)(a1 + 16) = v41;
  v43 = *(_QWORD *)(a1 + 448);
  *(_OWORD *)&v82[8] = 0LL;
  if ( v43 != a1 + 448 )
  {
    v57 = *(__int128 **)(v43 + 48);
    v58 = *(_QWORD *)(v43 + 16);
    if ( v57 )
    {
      v59 = *v57;
      v57 = (__int128 *)&v82[8];
      *(_QWORD *)v82 = &v82[8];
      *(_OWORD *)&v82[8] = v59;
    }
    else
    {
      *(_QWORD *)v82 = 0LL;
    }
    if ( (v41 & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v57, &delnotify_c1549, v58);
    v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v58 + 1752));
    if ( !*(_BYTE *)(v58 + 1808) )
    {
      v42 = 1;
      *(_BYTE *)(v58 + 1808) = 1;
    }
    v61 = *(_QWORD **)(v58 + 1768);
    *v61 = *(_QWORD *)v40;
    *(_QWORD *)(v58 + 1768) = *(_QWORD *)(a1 + 456);
    **(_QWORD **)(a1 + 456) = v58 + 1760;
    *(_QWORD *)(*(_QWORD *)v40 + 8LL) = v61;
    KeReleaseSpinLock((PKSPIN_LOCK)(v58 + 1752), v60);
    *(_QWORD *)(a1 + 456) = a1 + 448;
    *(_QWORD *)v40 = v40;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v62, &WORKITEM_QUEUE, *(_QWORD *)v82, v43, 24);
    if ( v42 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v62, &delnotify_c1595, v58);
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v58 + 1776), DelayedWorkQueue);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v62, &delnotify_c1604, v58);
    }
  }
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 20) = 0;
}
