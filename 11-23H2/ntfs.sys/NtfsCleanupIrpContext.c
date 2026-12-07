/*
 * XREFs of NtfsCleanupIrpContext
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckUsnTimeOut
 *     NtfsCommonDeviceControl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEvalSmartTrimState
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsForEachVcb
 *     NtfsGetPurgeKernelEAState
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsOplockPrePostIrp
 *     NtfsPrepareMdlWriteA
 *     NtfsPrePostIrpInternal
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsVolumeDasdIo
 *     TxfAsynchronousRmShutdown
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfFsctlModifyRm
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfProcessDeferredAbortQueue
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsCleanupAlignedMdlContext
 *     NtfsDeallocateRecordsComplete
 *     NtfsFindRollbackStructByType
 *     NtfsFreeRepairItem
 *     NtfsFreeSnapshotsForFcb
 *     NtfsProcessAttachedCorruptions
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseQuotaControl
 *     NtfsReleaseRangeInternal
 *     NtfsRepairIsTopLevelRequest
 *     NtfsUninitializeIrpContextExtension
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  unsigned int *v2; // r12
  unsigned int *v3; // r13
  _QWORD *v5; // rax
  __int64 *v6; // rbp
  __int64 v7; // r9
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
  _SECURITY_SUBJECT_CONTEXT *v21; // rcx
  __int64 v22; // rdi
  char v23; // si
  __int64 v24; // rax
  PIRP TopLevelIrp; // rax
  bool v26; // zf
  _IRP *MasterIrp; // rcx
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 *v30; // rbp
  __int64 **v31; // rcx
  _QWORD *v32; // r15
  _QWORD *v33; // rax
  _QWORD *v34; // rdi
  _QWORD *v35; // r14
  _QWORD *v36; // rsi
  _QWORD *v37; // rax
  __int64 v38; // rcx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rdi
  char v43; // si
  unsigned int v44; // eax
  _BYTE *v45; // rcx
  __int64 v46; // rcx
  unsigned int v47; // eax
  void *v48; // rcx
  __int64 v49; // rdi
  int v50; // esi
  PFAST_MUTEX *v51; // rcx
  void *v52; // rcx
  __int64 *v53; // rcx
  _ERESOURCE *v54; // rcx
  __int64 v55; // r8
  unsigned int v56; // eax
  PFAST_MUTEX *v57; // rcx
  _ERESOURCE *p_Owner; // rcx
  __int64 v59; // rdx
  __int128 *v60; // rdx
  __int64 v61; // rbp
  __int128 v62; // xmm0
  KIRQL v63; // cl
  _QWORD *v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r9
  _QWORD *RollbackStructByType; // rsi
  _QWORD *v68; // rax
  _DWORD *v69; // r8
  _QWORD *v70; // rbp
  __int64 v71; // rdx
  _QWORD *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  unsigned __int64 v75; // rcx
  __int128 *v76; // rcx
  __int64 v77; // rbp
  __int128 v78; // xmm0
  KIRQL v79; // cl
  _QWORD *v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r9
  __int64 v83; // [rsp+20h] [rbp-68h]
  char v84[4]; // [rsp+30h] [rbp-58h] BYREF
  int v85; // [rsp+34h] [rbp-54h]
  unsigned int *v86; // [rsp+38h] [rbp-50h]
  _BYTE v87[24]; // [rsp+40h] [rbp-48h] BYREF

  v2 = (unsigned int *)(a1 + 4);
  v85 = a2;
  v3 = (unsigned int *)(a1 + 4);
  v86 = (unsigned int *)(a1 + 4);
  v5 = (_QWORD *)(a1 + 160);
  v6 = (__int64 *)(a1 + 40);
  while ( 2 )
  {
    v84[0] = 0;
    if ( (_QWORD *)*v5 != v5 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete((_QWORD *)a1);
    }
    if ( *(_QWORD *)(a1 + 512) >= 2uLL )
    {
      *(_QWORD *)(a1 + 512) = 0LL;
    }
    *(_DWORD *)(a1 + 24) = 0;
    v7 = *(_QWORD *)(a1 + 184);
    if ( v7 )
    {
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v7);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 184));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 184) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 184));
      *(_QWORD *)(a1 + 184) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v47 = i - 1;
      *(_DWORD *)(a1 + 288) = v47;
      v48 = *(void **)(a1 + 16 * (v47 + 19LL));
      if ( v48 )
      {
        CcUnpinData(v48);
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
      v49 = *(_QWORD *)(a1 + 32);
      if ( v10 == 1 )
      {
        if ( v49 )
        {
          if ( *(_WORD *)v49 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)(a1 + 32));
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v49 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, v49);
            }
            if ( *(_WORD *)v49 == 1794 )
            {
              v54 = (_ERESOURCE *)(*(_QWORD *)(v49 + 104) + 64LL);
            }
            else
            {
              v54 = *(_ERESOURCE **)(v49 + 8);
            }
            ExReleaseResourceLite(v54);
          }
        }
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 30) = 0;
      }
      else
      {
        v50 = *(unsigned __int16 *)(a1 + 30);
        do
        {
          v51 = *(PFAST_MUTEX **)v49;
          if ( *(_QWORD *)v49 )
          {
            if ( *(_WORD *)v51 == 1805 )
            {
              NtfsReleaseQuotaControl(a1, *(PFAST_MUTEX **)v49);
            }
            else
            {
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)&v51[13][1].Owner)
                && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v49 + 104LL) + 64LL)) == 1 )
              {
                NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)v49);
              }
              v57 = *(PFAST_MUTEX **)v49;
              if ( **(_WORD **)v49 == 1794 )
              {
                p_Owner = (_ERESOURCE *)&v57[13][1].Owner;
              }
              else
              {
                p_Owner = (_ERESOURCE *)v57[1];
              }
              ExReleaseResourceLite(p_Owner);
            }
            *(_QWORD *)v49 = 0LL;
          }
          v49 += 8LL;
          --v50;
        }
        while ( v50 );
        v3 = v86;
        v52 = *(void **)(a1 + 32);
        if ( *(_BYTE *)(a1 + 28) == 18 )
        {
          memset(v52, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
        }
        else
        {
          ExFreePoolWithTag(v52, 0);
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
        {
          v46 = *v12;
        }
        else
        {
          v46 = *(_QWORD *)(v14 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
        if ( *(_QWORD *)(a1 + 40) == v14 )
        {
          *(_QWORD *)(a1 + 40) = 0LL;
        }
        if ( *(_QWORD *)(a1 + 48) == v14 )
        {
          *(_QWORD *)(a1 + 48) = 0LL;
        }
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
      NtfsReleaseRangeInternal((int *)(a1 + 64));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    *v2 &= ~0x2000u;
    while ( 1 )
    {
      v16 = *v15;
      if ( *v15 == (__int64 *)v15 )
      {
        break;
      }
      v29 = *v16;
      v30 = v16 - 10;
      if ( *v16 )
      {
        if ( *((_WORD *)v30 + 16) != 1 )
        {
          goto LABEL_67;
        }
        if ( !*(_DWORD *)(a1 + 24) )
        {
          if ( *(__int64 **)(v29 + 8) != v16 )
          {
            goto LABEL_157;
          }
          v31 = (__int64 **)v16[1];
          if ( *v31 != v16 )
          {
            goto LABEL_157;
          }
          *v31 = (__int64 *)v29;
          v32 = (_QWORD *)(a1 + 272);
          *(_QWORD *)(v29 + 8) = v31;
          *v16 = 0LL;
          v33 = *(_QWORD **)(a1 + 272);
          if ( v33 != (_QWORD *)(a1 + 272) )
          {
            while ( 1 )
            {
              v34 = v33 - 1;
              if ( *((_WORD *)v33 - 4) == 1831 )
              {
                break;
              }
              v33 = (_QWORD *)*v33;
              if ( v33 == v32 )
              {
                goto LABEL_65;
              }
            }
            if ( v33 != (_QWORD *)8 )
            {
              do
              {
                v35 = 0LL;
                v36 = v34 + 1;
                if ( (_QWORD *)*v32 != v32 )
                {
                  v37 = (_QWORD *)*v36;
                  if ( (_QWORD *)*v36 != v32 )
                  {
                    while ( *((_WORD *)v37 - 4) != 1831 )
                    {
                      v37 = (_QWORD *)*v37;
                      if ( v37 == v32 )
                      {
                        goto LABEL_55;
                      }
                    }
                    v35 = v37 - 1;
                  }
                }
LABEL_55:
                v38 = v34[10];
                if ( v38 )
                {
                  if ( *(__int64 **)(v38 + 176) != v30 )
                  {
                    goto LABEL_64;
                  }
                  if ( (*(_DWORD *)(v38 + 192) & 0x2000) != 0 || (*(_DWORD *)(v38 + 496) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v38 + 248) == 256 && (*(_DWORD *)(v38 + 496) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v38 + 248) = 0;
                    }
                    v59 = v34[10];
                    if ( (*(_DWORD *)(v59 + 192) & 0x2000) != 0 || (*(_DWORD *)(v59 + 496) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((_DWORD *)(v59 + 192), 0x2000);
                      *(_DWORD *)(v34[10] + 496LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v34[10] + 112LL, v34[10] + 152LL);
                  *(_QWORD *)(v34[10] + 480LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v34[10] + 112LL, v34[10] + 152LL);
                }
                v39 = (_QWORD *)*v36;
                if ( *(_QWORD **)(*v36 + 8LL) != v36 )
                {
                  goto LABEL_157;
                }
                v40 = (_QWORD *)v34[2];
                if ( (_QWORD *)*v40 != v36 )
                {
                  goto LABEL_157;
                }
                *v40 = v39;
                v39[1] = v40;
                if ( v34 != (_QWORD *)(a1 + 544) )
                {
                  ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, v34);
                }
LABEL_64:
                v34 = v35;
              }
              while ( v35 );
            }
          }
LABEL_65:
          v15 = (__int64 **)(a1 + 144);
          if ( *((int *)v30 + 44) < 0 )
          {
            *(_DWORD *)(a1 + 428) &= ~0x8000u;
          }
LABEL_67:
          --*((_WORD *)v30 + 16);
          goto LABEL_68;
        }
      }
      else
      {
LABEL_68:
        if ( *(_WORD *)v30 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(v30[13] + 64));
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)v30[1]);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 272) != a1 + 272 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
      if ( RollbackStructByType )
      {
        while ( 1 )
        {
          v68 = NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)RollbackStructByType);
          v69 = (_DWORD *)RollbackStructByType[10];
          v70 = v68;
          if ( v69 )
          {
            if ( (v69[48] & 0x2000) != 0 || (v69[124] & 0x4040) != 0 )
            {
              if ( v69[62] == 256 && (v69[124] & 0x40) != 0 )
              {
                v69[62] = 0;
              }
              v73 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v73 + 192) & 0x2000) != 0 || (*(_DWORD *)(v73 + 496) & 0x4000) != 0 )
              {
                ClearFlagInterlocked((_DWORD *)(v73 + 192), 0x2000);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 112LL, RollbackStructByType[10] + 152LL);
          }
          v71 = RollbackStructByType[1];
          v72 = (_QWORD *)RollbackStructByType[2];
          if ( *(_QWORD **)(v71 + 8) != RollbackStructByType + 1 || (_QWORD *)*v72 != RollbackStructByType + 1 )
          {
            break;
          }
          *v72 = v71;
          *(_QWORD *)(v71 + 8) = v72;
          if ( RollbackStructByType != (_QWORD *)(a1 + 544) )
          {
            ExFreeToNPagedLookasideList(&NtfsScbSnapshotLookasideList, RollbackStructByType);
          }
          RollbackStructByType = v70;
          if ( !v70 )
          {
            goto LABEL_23;
          }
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
      NtfsProcessAttachedCorruptions(a1, v84);
      if ( v84[0] )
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
        if ( NtfsRepairIsTopLevelRequest(a1) )
        {
          v74 = *(_QWORD *)(a1 + 376);
          if ( (v74 & 2) != 0 )
          {
            v75 = v74 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v75 + 20), 0, 1) )
            {
              NtfsFreeRepairItem((_QWORD *)v75);
            }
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
      v41 = v18 & 0xFFFBFBFF;
    }
    else
    {
      if ( v85 )
      {
        v41 = v18 & 0xDE6B4000;
      }
      else
      {
        v41 = v18 & 0xDE6B4008;
      }
      *(_DWORD *)(a1 + 8) &= ~1u;
    }
    *v3 = v41;
    v42 = a1 + 456;
    v43 = 0;
    v44 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 16) = v44;
    v45 = *(_BYTE **)(a1 + 456);
    *(_OWORD *)&v87[8] = 0LL;
    if ( v45 != (_BYTE *)(a1 + 456) )
    {
      v60 = (__int128 *)*((_QWORD *)v45 + 6);
      v61 = *((_QWORD *)v45 + 2);
      if ( v60 )
      {
        v62 = *v60;
        v45 = &v87[8];
        *(_QWORD *)v87 = &v87[8];
        *(_OWORD *)&v87[8] = v62;
      }
      else
      {
        *(_QWORD *)v87 = 0LL;
      }
      if ( (v44 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer((__int64)v45, &delnotify_c1536, v61, a1);
      }
      v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 1752));
      if ( !*(_BYTE *)(v61 + 1808) )
      {
        v43 = 1;
        *(_BYTE *)(v61 + 1808) = 1;
      }
      v64 = *(_QWORD **)(v61 + 1768);
      *v64 = *(_QWORD *)v42;
      *(_QWORD *)(v61 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v61 + 1760;
      *(_QWORD *)(*(_QWORD *)v42 + 8LL) = v64;
      KeReleaseSpinLock((PKSPIN_LOCK)(v61 + 1752), v63);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)v42 = v42;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v83) = 24;
        McTemplateK0pq_EtwWriteTransfer(v65, &WORKITEM_QUEUE, *(const GUID **)v87, v66, v83);
      }
      if ( v43 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v65, &delnotify_c1582, v61);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v61 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v65, &delnotify_c1591, v61);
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
    v21 = *(_SECURITY_SUBJECT_CONTEXT **)(a1 + 200);
    if ( v21 )
    {
      if ( (v19 & 0x80000010) != 0 )
      {
        if ( ((__int64)v21->ClientToken & 0x1000) != 0 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 11864LL) + 32LL));
        }
        v53 = (__int64 *)(*(_QWORD *)(a1 + 200) + 32LL);
        if ( *v53 )
        {
          NtfsCleanupAlignedMdlContext(v53);
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v55 = *(_QWORD *)(a1 + 200);
          v56 = *(_DWORD *)(v55 - 8);
          if ( v56 >= NtfsNumberProcessors )
          {
            v56 %= (unsigned int)NtfsNumberProcessors;
          }
          ExFreeToNPagedLookasideList(
            (PNPAGED_LOOKASIDE_LIST)(NtfsIoContextLookasideList + ((unsigned __int64)v56 << 7)),
            (PVOID)(v55 - 8));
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
    memset(v87, 0, sizeof(v87));
    if ( v24 != a1 + 456 )
    {
      v76 = *(__int128 **)(v24 + 48);
      v77 = *(_QWORD *)(v24 + 16);
      if ( v76 )
      {
        v78 = *v76;
        *(_QWORD *)v87 = &v87[8];
        *(_OWORD *)&v87[8] = v78;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer((__int64)v76, &delnotify_c1536, v77, a1);
      }
      v79 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v77 + 1752));
      if ( !*(_BYTE *)(v77 + 1808) )
      {
        v23 = 1;
        *(_BYTE *)(v77 + 1808) = 1;
      }
      v80 = *(_QWORD **)(v77 + 1768);
      *v80 = *(_QWORD *)v22;
      *(_QWORD *)(v77 + 1768) = *(_QWORD *)(a1 + 464);
      **(_QWORD **)(a1 + 464) = v77 + 1760;
      *(_QWORD *)(*(_QWORD *)v22 + 8LL) = v80;
      KeReleaseSpinLock((PKSPIN_LOCK)(v77 + 1752), v79);
      *(_QWORD *)(a1 + 464) = a1 + 456;
      *(_QWORD *)v22 = v22;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v83) = 24;
        McTemplateK0pq_EtwWriteTransfer(v81, &WORKITEM_QUEUE, *(const GUID **)v87, v82, v83);
      }
      if ( v23 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v81, &delnotify_c1582, v77);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v77 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v81, &delnotify_c1591, v77);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v26 = LOBYTE(TopLevelIrp->Size) == 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( v26 )
      {
        MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(MasterIrp);
      }
      *(_DWORD *)(a1 + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 472) )
    {
      NtfsUninitializeIrpContextExtension(a1);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0 )
    {
      v28 = *(_DWORD *)(a1 - 8);
      if ( v28 >= NtfsNumberProcessors )
      {
        v28 %= (unsigned int)NtfsNumberProcessors;
      }
      ExFreeToNPagedLookasideList(
        (PNPAGED_LOOKASIDE_LIST)(NtfsIrpContextLookasideList + ((unsigned __int64)v28 << 7)),
        (PVOID)(a1 - 8));
    }
  }
}
