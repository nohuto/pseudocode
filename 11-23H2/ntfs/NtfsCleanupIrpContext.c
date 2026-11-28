/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000B630
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrePostIrpInternal @ 0x1C0005C30 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0022720 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00297B0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     TxfThawRmsWorker @ 0x1C0063B90 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9BB0 (NtfsNotifyAccessCheck.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D84B0 (NtfsCopyReadA.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00EFB70 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01479B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryBasicInfo @ 0x1C015A160 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C015E660 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C015EAD0 (NtfsFastUnlockSingle.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0165380 (NtfsCheckpointAllVolumes.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 *     NtfsOplockPrePostIrp @ 0x1C016AF10 (NtfsOplockPrePostIrp.c)
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0184C6C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860CC (TxfIoCreateFile.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0186F80 (NtfsCheckUsnTimeOut.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01899B0 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFBC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7CC (TxfInitializeTxfSystemDirectory.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF00 (TxfCriticalRmWorkItem.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01AC18C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01AC4F4 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA30 (NtfsSpecialDispatch.c)
 *     TxfFlushToLsn @ 0x1C01B2D4C (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0216A30 (NtfsSpotVerifyExpiry.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219174 (NtfsEvalSmartTrimState.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C024CD40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024CFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C024EB80 (NtfsFastIoCheckIfPossible.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F4E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C02768FC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027DEE8 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02830F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0296694 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297D18 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A07B0 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0018C74 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003D7A4 (NtfsCleanupAlignedMdlContext.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x1C005B124 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C005C980 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C005F1B0 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01674E4 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0205F68 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0215E98 (NtfsProcessAttachedCorruptions.c)
 *     NtfsReleaseQuotaControl @ 0x1C0254390 (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  unsigned int *v2; // r12
  unsigned int *v3; // r13
  _QWORD *v5; // rax
  __int64 *v6; // rbp
  __int64 v7; // rdx
  int i; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // r14
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rsi
  __int64 **v15; // r15
  __int64 *v16; // rax
  _QWORD *j; // rcx
  unsigned int v18; // ecx
  int v19; // eax
  void *v20; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v21; // rcx
  __int64 v22; // rdi
  char v23; // si
  __int64 v24; // rax
  PIRP TopLevelIrp; // rax
  bool v26; // zf
  _IRP *v27; // rcx
  unsigned int v28; // eax
  __int64 *v29; // rbp
  __int64 *v30; // rcx
  _QWORD *v31; // r15
  _QWORD *v32; // rax
  _QWORD *v33; // rdi
  _QWORD *v34; // r14
  _QWORD *v35; // rsi
  _QWORD *v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  unsigned int v40; // ecx
  __int64 v41; // rdi
  char v42; // si
  unsigned int v43; // eax
  _BYTE *v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // eax
  void *v47; // rcx
  _QWORD *v48; // rdi
  int v49; // esi
  __int64 v50; // rcx
  void *v51; // rcx
  _QWORD *v52; // rcx
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // r8
  unsigned int v55; // eax
  __int64 v56; // rcx
  struct _ERESOURCE *v57; // rcx
  __int64 v58; // rdx
  __int128 *v59; // rdx
  __int64 v60; // rbp
  __int128 v61; // xmm0
  KIRQL v62; // cl
  _QWORD *v63; // r8
  __int64 v64; // rcx
  _QWORD *RollbackStructByType; // rsi
  __int64 v66; // rax
  _DWORD *v67; // r8
  _QWORD *v68; // rbp
  __int64 *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  volatile signed __int32 *v72; // rcx
  __int128 *v73; // rcx
  __int64 v74; // rbp
  __int128 v75; // xmm0
  KIRQL v76; // cl
  _QWORD *v77; // r8
  __int64 v78; // rcx
  char v79[4]; // [rsp+30h] [rbp-58h] BYREF
  int v80; // [rsp+34h] [rbp-54h]
  unsigned int *v81; // [rsp+38h] [rbp-50h]
  _BYTE v82[24]; // [rsp+40h] [rbp-48h] BYREF

  v2 = (unsigned int *)(a1 + 4);
  v80 = a2;
  v3 = (unsigned int *)(a1 + 4);
  v81 = (unsigned int *)(a1 + 4);
  v5 = (_QWORD *)(a1 + 160);
  v6 = (__int64 *)(a1 + 40);
  while ( 2 )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    v79[0] = 0;
    if ( (_QWORD *)*v5 != v5 )
    {
      NtfsUpdateScbSnapshots(a1, 0x7FFFFFFFFFFFFFFFLL);
      NtfsDeallocateRecordsComplete(a1);
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( *(_QWORD *)(a1 + 512) >= 2uLL )
      *(_QWORD *)(a1 + 512) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
    if ( *(_QWORD *)(a1 + 184) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v46 = i - 1;
      *(_DWORD *)(a1 + 288) = v46;
      v47 = *(void **)(a1 + 16 * (v46 + 19LL));
      if ( v47 )
      {
        CcUnpinData(v47);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    v9 = *(_QWORD *)(a1 + 96);
    if ( v9 )
    {
      v2 = v3;
      if ( (*v3 & 0x20000) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 10768));
        *v3 &= ~0x20000u;
      }
    }
    v10 = *(unsigned __int16 *)(a1 + 30);
    if ( (_WORD)v10 )
    {
      v48 = *(_QWORD **)(a1 + 32);
      if ( v10 == 1 )
      {
        if ( v48 )
        {
          if ( *(_WORD *)v48 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v48[13] + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(v48[13] + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, v48);
            }
            if ( *(_WORD *)v48 == 1794 )
              v53 = (struct _ERESOURCE *)(v48[13] + 64LL);
            else
              v53 = (struct _ERESOURCE *)v48[1];
            ExReleaseResourceLite(v53);
          }
        }
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
      }
      else
      {
        v49 = *(unsigned __int16 *)(a1 + 30);
        do
        {
          v50 = *v48;
          if ( *v48 )
          {
            if ( *(_WORD *)v50 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *v48);
            }
            else
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v50 + 104) + 64LL))
                && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v48 + 104LL) + 64LL)) == 1 )
              {
                NtfsFreeSnapshotsForFcb(a1, *v48);
              }
              v56 = *v48;
              if ( *(_WORD *)*v48 == 1794 )
                v57 = (struct _ERESOURCE *)(*(_QWORD *)(v56 + 104) + 64LL);
              else
                v57 = *(struct _ERESOURCE **)(v56 + 8);
              ExReleaseResourceLite(v57);
            }
            *v48 = 0LL;
          }
          ++v48;
          --v49;
        }
        while ( v49 );
        v3 = v81;
        v51 = *(void **)(a1 + 32);
        if ( *(_BYTE *)(a1 + 28) == 18 )
        {
          memset(v51, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
        }
        else
        {
          ExFreePoolWithTag(v51, 0);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 30) = 0;
        }
      }
    }
    v11 = *(_QWORD *)(a1 + 56);
    v12 = v6;
    v13 = 2LL;
    do
    {
      v14 = *v12;
      if ( *v12 )
      {
        if ( *(_WORD *)v14 == 1794 )
          v45 = *v12;
        else
          v45 = *(_QWORD *)(v14 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v45 + 112));
        if ( *(_QWORD *)(a1 + 40) == v14 )
          *(_QWORD *)(a1 + 40) = 0LL;
        if ( *(_QWORD *)(a1 + 48) == v14 )
          *(_QWORD *)(a1 + 48) = 0LL;
      }
      ++v12;
      --v13;
    }
    while ( v13 );
    v15 = (__int64 **)(a1 + 144);
    if ( v11 )
    {
      FsRtlReleaseEofLock(v11 + 112, v11 + 152);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 72) )
    {
      NtfsReleaseRangeInternal(a1 + 64);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *v2 &= ~0x2000u;
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == (__int64 *)v15 )
        break;
      v7 = *v16;
      v29 = v16 - 10;
      if ( *v16 )
      {
        if ( *((_WORD *)v29 + 16) != 1 )
          goto LABEL_67;
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v7 + 8) != v16 )
            goto LABEL_157;
          v30 = (__int64 *)v16[1];
          if ( (__int64 *)*v30 != v16 )
            goto LABEL_157;
          *v30 = v7;
          v31 = (_QWORD *)(a1 + 272);
          *(_QWORD *)(v7 + 8) = v30;
          *v16 = 0LL;
          v32 = *(_QWORD **)(a1 + 272);
          if ( v32 != (_QWORD *)(a1 + 272) )
          {
            while ( 1 )
            {
              v33 = v32 - 1;
              if ( *((_WORD *)v32 - 4) == 1831 )
                break;
              v32 = (_QWORD *)*v32;
              if ( v32 == v31 )
                goto LABEL_65;
            }
            if ( v32 != (_QWORD *)8 )
            {
              do
              {
                v34 = 0LL;
                v35 = v33 + 1;
                if ( (_QWORD *)*v31 != v31 )
                {
                  v36 = (_QWORD *)*v35;
                  if ( (_QWORD *)*v35 != v31 )
                  {
                    while ( *((_WORD *)v36 - 4) != 1831 )
                    {
                      v36 = (_QWORD *)*v36;
                      if ( v36 == v31 )
                        goto LABEL_55;
                    }
                    v34 = v36 - 1;
                  }
                }
LABEL_55:
                v37 = v33[10];
                if ( v37 )
                {
                  if ( *(__int64 **)(v37 + 176) != v29 )
                    goto LABEL_64;
                  if ( (*(_DWORD *)(v37 + 192) & 0x2000) != 0 || (*(_DWORD *)(v37 + 496) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v37 + 248) == 256 && (*(_DWORD *)(v37 + 496) & 0x40) != 0 )
                      *(_DWORD *)(v37 + 248) = 0;
                    v58 = v33[10];
                    if ( (*(_DWORD *)(v58 + 192) & 0x2000) != 0 || (*(_DWORD *)(v58 + 496) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked(v58 + 192, 0x2000LL);
                      *(_DWORD *)(v33[10] + 496LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v33[10] + 112LL, v33[10] + 152LL);
                  *(_QWORD *)(v33[10] + 480LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v33[10] + 112LL, v33[10] + 152LL);
                }
                v38 = (_QWORD *)*v35;
                if ( *(_QWORD **)(*v35 + 8LL) != v35 )
                  goto LABEL_157;
                v39 = (_QWORD *)v33[2];
                if ( (_QWORD *)*v39 != v35 )
                  goto LABEL_157;
                *v39 = v38;
                v38[1] = v39;
                if ( v33 != (_QWORD *)(a1 + 544) )
                  ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, v33);
LABEL_64:
                v33 = v34;
              }
              while ( v34 );
            }
          }
LABEL_65:
          v15 = (__int64 **)(a1 + 144);
          if ( *((int *)v29 + 44) < 0 )
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
LABEL_67:
          --*((_WORD *)v29 + 16);
          goto LABEL_68;
        }
      }
      else
      {
LABEL_68:
        if ( *(_WORD *)v29 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v29[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v29[1]);
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 272, 1831LL, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v66 = NtfsFindRollbackStructByType(a1 + 272, 1831LL, RollbackStructByType);
          v67 = (_DWORD *)RollbackStructByType[10];
          v68 = (_QWORD *)v66;
          if ( v67 )
          {
            if ( (v67[48] & 0x2000) != 0 || (v67[124] & 0x4040) != 0 )
            {
              if ( v67[62] == 256 && (v67[124] & 0x40) != 0 )
                v67[62] = 0;
              v70 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v70 + 192) & 0x2000) != 0 || (*(_DWORD *)(v70 + 496) & 0x4000) != 0 )
              {
                ClearFlagInterlocked(v70 + 192, 0x2000LL);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
          }
          v7 = RollbackStructByType[1];
          v69 = (__int64 *)RollbackStructByType[2];
          if ( *(_QWORD **)(v7 + 8) != RollbackStructByType + 1 || (_QWORD *)*v69 != RollbackStructByType + 1 )
            break;
          *v69 = v7;
          *(_QWORD *)(v7 + 8) = v69;
          if ( RollbackStructByType != (_QWORD *)(a1 + 544) )
            ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v68;
          if ( !v68 )
            goto LABEL_23;
        }
LABEL_157:
        __fastfail(3u);
      }
    }
LABEL_23:
    if ( (*v2 & 0x400) == 0 )
    {
      for ( j = *(_QWORD **)(a1 + 224); j; j = *(_QWORD **)(a1 + 224) )
      {
        *(_QWORD *)(a1 + 224) = *j;
        ExFreePoolWithTag(j, 0);
      }
    }
    if ( (*(_DWORD *)(a1 + 368) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000) != 0 )
    {
      NtfsProcessAttachedCorruptions(a1, v79);
      if ( v79[0] )
      {
        v5 = (_QWORD *)(a1 + 160);
        v6 = (__int64 *)(a1 + 40);
        continue;
      }
    }
    break;
  }
  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( (*v3 & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v71 = *(_QWORD *)(a1 + 376);
          if ( (v71 & 2) != 0 )
          {
            v72 = (volatile signed __int32 *)(v71 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v72 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v72);
            *(_QWORD *)(a1 + 376) = 0LL;
          }
        }
      }
    }
  }
  v18 = *v3;
  if ( (*v3 & 0x400) != 0 || (v19 = *(_DWORD *)(a1 + 12), (v19 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 424) | *(_DWORD *)(a1 + 428) & 0xFFFDBF49;
    if ( (v18 & 0x40000) != 0 )
    {
      v40 = v18 & 0xFFFBFBFF;
    }
    else
    {
      if ( v80 )
        v40 = v18 & 0xDE6B4000;
      else
        v40 = v18 & 0xDE6B4008;
      *(_DWORD *)(a1 + 8) &= ~1u;
    }
    *v3 = v40;
    v41 = a1 + 456;
    v42 = 0;
    v43 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 16) = v43;
    v44 = *(_BYTE **)(a1 + 456);
    *(_OWORD *)&v82[8] = 0LL;
    if ( v44 != (_BYTE *)(a1 + 456) )
    {
      v59 = (__int128 *)*((_QWORD *)v44 + 6);
      v60 = *((_QWORD *)v44 + 2);
      if ( v59 )
      {
        v61 = *v59;
        v44 = &v82[8];
        *(_QWORD *)v82 = &v82[8];
        *(_OWORD *)&v82[8] = v61;
      }
      else
      {
        *(_QWORD *)v82 = 0LL;
      }
      if ( (v43 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v44, &delnotify_c1536, v60, a1);
      }
      v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v60 + 1752));
      if ( !*(_BYTE *)(v60 + 1808) )
      {
        v42 = 1;
        *(_BYTE *)(v60 + 1808) = 1;
      }
      v63 = *(_QWORD **)(v60 + 1768);
      *v63 = *(_QWORD *)v41;
      *(_QWORD *)(v60 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v60 + 1760;
      *(_QWORD *)(*(_QWORD *)v41 + 8LL) = v63;
      KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 1752), v62);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)v41 = v41;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v64, &WORKITEM_QUEUE, *(_QWORD *)v82);
      if ( v42 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v64, &delnotify_c1582, v60);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v60 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v64, &delnotify_c1591, v60);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    *(_DWORD *)(a1 + 20) = 0;
  }
  else
  {
    v20 = *(void **)(a1 + 480);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      v19 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
    v21 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v21 )
    {
      if ( (v19 & 0x80000010) != 0 )
      {
        if ( ((__int64)v21->ClientToken & 0x1000) != 0 )
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 32LL));
        v52 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL);
        if ( *v52 )
          NtfsCleanupAlignedMdlContext(v52);
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v54 = *(_QWORD *)(a1 + 200);
          v55 = *(_DWORD *)(v54 - 8);
          if ( v55 >= NtfsNumberProcessors )
            v55 %= (unsigned int)NtfsNumberProcessors;
          ExFreeToNPagedLookasideList(
            (PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList + ((unsigned __int64)v55 << 7)),
            (PVOID)(v54 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 200) = 0LL;
      }
      else
      {
        if ( (v19 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v21);
          ExFreePoolWithTag(*(PVOID *)(a1 + 200), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 200) = 0LL;
      }
    }
    v22 = a1 + 456;
    v23 = 0;
    v24 = *(_QWORD *)(a1 + 456);
    memset(v82, 0, sizeof(v82));
    if ( v24 != a1 + 456 )
    {
      v73 = *(__int128 **)(v24 + 48);
      v74 = *(_QWORD *)(v24 + 16);
      if ( v73 )
      {
        v75 = *v73;
        *(_QWORD *)v82 = &v82[8];
        *(_OWORD *)&v82[8] = v75;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v73, &delnotify_c1536, v74, a1);
      }
      v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v74 + 1752));
      if ( !*(_BYTE *)(v74 + 1808) )
      {
        v23 = 1;
        *(_BYTE *)(v74 + 1808) = 1;
      }
      v77 = *(_QWORD **)(v74 + 1768);
      *v77 = *(_QWORD *)v22;
      *(_QWORD *)(v74 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v74 + 1760;
      *(_QWORD *)(*(_QWORD *)v22 + 8LL) = v77;
      KeReleaseSpinLock((PKSPIN_LOCK)(v74 + 1752), v76);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)v22 = v22;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v78, &WORKITEM_QUEUE, *(_QWORD *)v82);
      if ( v23 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v78, &delnotify_c1582, v74);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v74 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v78, &delnotify_c1591, v74);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v26 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v26 )
      {
        v27 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v27);
      }
      *(_DWORD *)(a1 + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 472) )
      NtfsUninitializeIrpContextExtension(a1, v7);
    if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0 )
    {
      v28 = *(_DWORD *)(a1 - 8);
      if ( v28 >= NtfsNumberProcessors )
        v28 %= (unsigned int)NtfsNumberProcessors;
      ExFreeToNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)(NtfsIrpContextLookasideList + ((unsigned __int64)v28 << 7)),
        (PVOID)(a1 - 8));
    }
  }
}
