/*
 * XREFs of NtfsPerformDismountOnVcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsDismountVolume
 *     NtfsLockVolumeInternal
 *     NtfsMountVolume
 *     NtfsPerformSurpriseRemoval
 *     NtfsUnlockVolumeInternal
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointVolume
 *     NtfsClearCancelRoutine
 *     NtfsCloseCorruptLog
 *     NtfsCommitCurrentTransaction
 *     NtfsDecrementCleanupCounts
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFspCloseInternal
 *     NtfsGetNextChildScb
 *     NtfsIncrementCloseCounts
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStopLogFile
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsWakeupDeallocatedClustersWaiters
 *     NtOfsCloseAttributeSafe
 *     NtOfsCloseIndexSafe
 *     TxfSearchAddTxfFcbCleanupList
 */

void __fastcall NtfsPerformDismountOnVcb(char *Context1, __int64 a2, char a3, char a4, int a5, void *a6)
{
  _DWORD *v9; // rdi
  _FAST_MUTEX *v10; // rdi
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r14
  __int64 *v16; // rax
  __int64 *v17; // rdi
  __int64 *v18; // rcx
  __int64 **v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _IRP *v24; // rdi
  __int64 v25; // rdx
  void *v26; // rcx
  __int64 v27; // rdi
  PVOID v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  char v31; // r14
  SECTION_OBJECT_POINTERS *v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // r15
  _QWORD *NextChildScb; // rax
  __int64 v36; // rax
  char v37; // r14
  _QWORD **v38; // r8
  _QWORD *v39; // rax
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  __int64 *v42; // rax
  __int64 v43; // rcx
  __int64 **v44; // rdx
  _DWORD *v45; // rcx
  _QWORD *v46; // rdx
  _DWORD *v47; // r14
  _QWORD *v48; // rax
  __int64 v49; // rcx
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  signed __int64 v53; // r8
  signed __int64 v54; // rax
  __int64 v55; // rcx
  _DWORD *v56; // rdi
  __int64 v57; // rcx
  unsigned __int16 v58; // ax
  __int64 v59; // rcx
  __int64 v60; // rcx
  int v61; // eax
  LPCGUID ActivityIdThread; // rax
  int v63; // r15d
  __int64 v64; // rcx
  _DWORD *v65; // rax
  signed __int32 v66[8]; // [rsp+E8h] [rbp-208h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-1E8h]
  __int64 v68; // [rsp+118h] [rbp-1D8h]
  __int64 v69; // [rsp+120h] [rbp-1D0h]
  int v70; // [rsp+198h] [rbp-158h]
  char v71; // [rsp+1B8h] [rbp-138h] BYREF
  char v72; // [rsp+1B9h] [rbp-137h] BYREF
  char v73; // [rsp+1BAh] [rbp-136h]
  char v74; // [rsp+1BBh] [rbp-135h]
  char *v75; // [rsp+1C0h] [rbp-130h]
  __int64 v76; // [rsp+1C8h] [rbp-128h]
  PVOID P[2]; // [rsp+1D0h] [rbp-120h] BYREF
  __int64 v78; // [rsp+1E0h] [rbp-110h]
  char *ProcessImageFileName; // [rsp+1E8h] [rbp-108h]
  PEPROCESS Process; // [rsp+1F0h] [rbp-100h] BYREF
  __int64 v81; // [rsp+1F8h] [rbp-F8h]
  int v82; // [rsp+200h] [rbp-F0h]
  _QWORD *v83; // [rsp+208h] [rbp-E8h]
  _QWORD *v84; // [rsp+210h] [rbp-E0h]
  _DWORD *v85; // [rsp+218h] [rbp-D8h]
  int v86; // [rsp+220h] [rbp-D0h]
  _DWORD *v87; // [rsp+228h] [rbp-C8h]
  PVOID RestartKey; // [rsp+230h] [rbp-C0h] BYREF
  __int64 *v89; // [rsp+238h] [rbp-B8h]
  __int64 v90; // [rsp+240h] [rbp-B0h]
  __int64 v91; // [rsp+248h] [rbp-A8h]
  _IRP *v92; // [rsp+250h] [rbp-A0h]
  int *v93; // [rsp+258h] [rbp-98h]
  _CACHE_UNINITIALIZE_EVENT Event; // [rsp+260h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+280h] [rbp-70h] BYREF
  const GUID *v96; // [rsp+290h] [rbp-60h]
  GUID v97; // [rsp+298h] [rbp-58h] BYREF

  v75 = Context1;
  v76 = a2;
  v82 = a5;
  P[0] = a6;
  v81 = 0LL;
  RestartKey = 0LL;
  v71 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v85 = (_DWORD *)(a2 + 4);
  v87 = (_DWORD *)(a2 + 4);
  ProcessImageFileName = (char *)(a2 + 4);
  v73 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
  {
    v10 = (_FAST_MUTEX *)(a2 + 6336);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    if ( *(_DWORD *)(a2 + 6512) )
    {
      v65 = TxfSearchAddTxfFcbCleanupList(*((_QWORD *)Context1 + 17), 0LL, 5, 0, 1);
      v65[4] |= 0x100000u;
      ExReleaseFastMutexUnsafe(v10);
      NtfsRaiseStatusInternal((__int64)Context1, 0xC00000D8, 0LL, 0LL, 2295336LL);
    }
    ExReleaseFastMutexUnsafe(v10);
    v9 = v85;
  }
  v11 = *(void **)(a2 + 8072);
  if ( v11 )
  {
    IoUnregisterPlugPlayNotification(v11);
    *(_QWORD *)(a2 + 8072) = 0LL;
  }
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction((__int64)Context1);
  if ( a4 )
  {
    v12 = *(_QWORD *)(a2 + 128);
    if ( v12 )
    {
      v72 = 0;
      NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v12 + 176), v12, 4);
      NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v72);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5601) = 1;
  v93 = (int *)(Context1 + 20);
  if ( !*((_DWORD *)Context1 + 5) && (*v9 & 0x18001000) == 0x10001000 )
  {
    NtfsCheckpointVolume(Context1, 0, 5, NtfsLarge0.QuadPart);
  }
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 160));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 152));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 144));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 136));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 112));
  NtOfsCloseIndexSafe((__int64)Context1, (__int64 *)(a2 + 120));
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v13 + 176), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v14 = *(_QWORD *)(a2 + 80);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v14 + 176), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL) + 304LL) = &v71;
    v71 = 0;
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v71 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL) + 304LL) = 0LL;
      NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v15 = *(_QWORD *)(a2 + 40);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v15 + 176), *(_QWORD *)(a2 + 40), 4);
    v90 = v15 + 152;
    v91 = v15 + 112;
    FsRtlAcquireHeaderMutex(v15 + 112, v15 + 152);
    v16 = (__int64 *)(v15 + 576);
    v17 = *(__int64 **)(v15 + 576);
    while ( v17 != v16 )
    {
      v89 = (__int64 *)*v17;
      if ( NtfsClearCancelRoutine(v17[6]) )
      {
        if ( (*((_DWORD *)v17 + 17) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 204));
          v18 = (__int64 *)*v17;
          v19 = (__int64 **)v17[1];
          if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
          {
LABEL_85:
            __fastfail(3u);
          }
          *v19 = v18;
          v18[1] = (__int64)v19;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306D6u);
          }
          NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v17[6], -1073741202, v17[6] != 0, 0);
          if ( Context1 )
          {
            if ( *((_QWORD *)Context1 + 13) == v17[6] )
            {
              *((_QWORD *)Context1 + 13) = 0LL;
            }
          }
          v17[6] = 0LL;
          ExFreePoolWithTag(v17, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306E0u);
          }
          *((_DWORD *)v17 + 16) = -1073741202;
          KeSetEvent((PRKEVENT)v17 + 1, 0, 0);
        }
      }
      v17 = v89;
      v16 = (__int64 *)(v15 + 576);
    }
    FsRtlReleaseHeaderMutex(v91, v90);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v83 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v20 = v83;
    if ( v83 == (_QWORD *)(a2 + 1960) )
    {
      break;
    }
    v21 = (__int64)(v83 - 21);
    v92 = (_IRP *)(v83 - 21);
    v83 = (_QWORD *)*v83;
    if ( NtfsClearCancelRoutine(v21) )
    {
      v22 = *v20;
      v23 = (_QWORD *)v20[1];
      if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v23 != v20 )
      {
        goto LABEL_85;
      }
      *v23 = v22;
      *(_QWORD *)(v22 + 8) = v23;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23070Bu);
      }
      v24 = v92;
      NtfsExtendedCompleteRequestInternal(0LL, v92, -1073741202, v92 != 0LL, 0);
      if ( Context1 && *((_IRP **)Context1 + 13) == v24 )
      {
        *((_QWORD *)Context1 + 13) = 0LL;
      }
    }
  }
  ClearFlagInterlocked(v87, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe((__int64)Context1, *(_QWORD *)(a2 + 40));
  v25 = *(_QWORD *)(a2 + 168);
  if ( v25 )
  {
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(v25 + 176), *(_QWORD *)(a2 + 168), 4);
    NtfsDeleteInternalAttributeStream((__int64)Context1, *(_QWORD *)(a2 + 168), 1, 0);
    NtfsDecrementCleanupCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 176LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 184));
  NtfsCloseCorruptLog((__int64)Context1, (__int64 *)(a2 + 176));
  v26 = *(void **)(a2 + 4696);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile((__int64)Context1, a2);
  if ( (*v85 & 1) != 0 )
  {
    ClearFlagInterlocked(v85, 1);
    _InterlockedOr(v66, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting((__int64)Context1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v27 = v81;
    v78 = v81;
    ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
    v28 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    if ( v28 )
    {
      v28 = (PVOID)*((_QWORD *)v28 + 1);
    }
    v81 = (__int64)v28;
    if ( v28 )
    {
      _InterlockedAdd((volatile signed __int32 *)v28 + 7, 1u);
      v27 = v78;
    }
    v29 = a2 + 656;
    if ( v27 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 28));
      ExReleasePushLockEx(v29, 0LL);
      v33 = 0LL;
      v84 = 0LL;
      v34 = v78;
      while ( 1 )
      {
        do
        {
          if ( !v34 )
          {
            goto LABEL_60;
          }
          NextChildScb = NtfsGetNextChildScb(v34, v33, 1);
          v33 = (__int64)NextChildScb;
          v84 = NextChildScb;
          if ( !NextChildScb )
          {
            goto LABEL_60;
          }
          v36 = NextChildScb[34];
        }
        while ( !v36 );
        v37 = 1;
        v74 = 1;
        if ( v33 == *(_QWORD *)(a2 + 192) || v33 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb((__int64)Context1, v34, v33, 1);
          *(_QWORD *)(v33 + 272) = 0LL;
          *(_QWORD *)(v34 + 304) = &v71;
          v71 = 0;
          NtfsDecrementCloseCounts((__int64)Context1, v33, 0LL, 1, 0, 0, 0LL);
          if ( !v71 )
          {
            goto LABEL_142;
          }
          v34 = 0LL;
          v78 = 0LL;
        }
        else if ( v36 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts((__int64)Context1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v33 + 272) = 0LL;
        }
        else
        {
          if ( v33 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v38 = (_QWORD **)(a2 + 1976);
            v39 = *(_QWORD **)(a2 + 1976);
            v83 = v39;
            while ( v39 != v38 )
            {
              v40 = *v39;
              v41 = (_QWORD *)v39[1];
              if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v41 != v39 )
              {
                goto LABEL_85;
              }
              *v41 = v40;
              *(_QWORD *)(v40 + 8) = v41;
              *v39 = 0LL;
              v42 = v39 - 2;
              v43 = *v42;
              if ( *v42 )
              {
                v44 = (__int64 **)v42[1];
                if ( *(__int64 **)(v43 + 8) != v42 || *v44 != v42 )
                {
                  goto LABEL_85;
                }
                *v44 = (__int64 *)v43;
                *(_QWORD *)(v43 + 8) = v44;
              }
              v39 = *v38;
              v83 = *v38;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
          NtfsAcquireExclusiveFcb((__int64)Context1, v34, v33, 1);
          if ( v33 == *(_QWORD *)(a2 + 72) )
          {
            v46 = (_QWORD *)(a2 + 1608);
            v47 = *(_DWORD **)(a2 + 1608);
            if ( *(_QWORD *)(a2 + 1480) )
            {
              *(_QWORD *)(a2 + 5448) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5456) = 0LL;
              *(_QWORD *)(a2 + 1480) = 0LL;
            }
            if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer((__int64)v45, &verfysup_c2101, a2);
              goto LABEL_94;
            }
            while ( v47 != (_DWORD *)v46 )
            {
              v45 = *(_DWORD **)v47;
              v87 = *(_DWORD **)v47;
              if ( (v47[14] & 1) != 0 )
              {
                if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer((__int64)v45, &verfysup_c2115, a2);
                  v46 = (_QWORD *)(a2 + 1608);
                }
                break;
              }
              v48 = (_QWORD *)*((_QWORD *)v47 + 1);
              if ( *((_DWORD **)v45 + 1) != v47 || (_DWORD *)*v48 != v47 )
              {
                __fastfail(3u);
              }
              *v48 = v45;
              *((_QWORD *)v45 + 1) = v48;
              v45 = (_DWORD *)(*(_QWORD *)(a2 + 312) - *((_QWORD *)v47 + 6));
              *(_QWORD *)(a2 + 312) = v45;
              if ( (v47[14] & 0x20) != 0 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v49 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v47 + 6);
                *(_QWORD *)(a2 + 328) = v49;
                if ( v49 < *(_QWORD *)(a2 + 8392) )
                {
                  *(_QWORD *)(a2 + 8392) = v49;
                }
                v50 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v49 >> 8) - v49;
                if ( v50 <= 0 )
                {
                  v50 = 0LL;
                }
                do
                {
                  v51 = *(_QWORD *)(a2 + 8424);
                  v52 = v51;
                  if ( v50 < v51 )
                  {
                    v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v50, v51);
                  }
                }
                while ( v52 != v51 );
                do
                {
                  v53 = *(_QWORD *)(a2 + 8432);
                  v54 = v53;
                  if ( v50 > v53 )
                  {
                    v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v50, v53);
                  }
                }
                while ( v54 != v53 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v34 = v78;
                v33 = (__int64)v84;
              }
              if ( (v47[14] & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v47 + 4));
                v47[14] |= 2u;
              }
              if ( v47 != (_DWORD *)(a2 + 1688) && v47 != (_DWORD *)(a2 + 1624) )
              {
                ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v47);
              }
              v47 = v87;
LABEL_94:
              v46 = (_QWORD *)(a2 + 1608);
            }
            if ( (_QWORD *)*v46 != v46 )
            {
              NtfsIncrementCloseCounts((__int64)v45, v33, 1, 1);
              *(_DWORD *)(v33 + 496) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcbEx((__int64)Context1, v34, 0);
              NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
              KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0) )
              {
                if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer(v55, &verfysup_c2216, a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
              }
              if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v55, &verfysup_c2233, a2);
              }
              *(_BYTE *)(a2 + 1544) = 1;
              v33 = (__int64)v84;
              v34 = v78;
              NtfsAcquireExclusiveFcb((__int64)Context1, v78, (__int64)v84, 1);
              *(_BYTE *)(a2 + 1544) = 0;
            }
          }
          *(_QWORD *)(v34 + 304) = &v71;
          v71 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL) )
          {
            NtfsPurgeFileRecordCache((__int64)Context1);
          }
          v37 = NtfsDeleteInternalAttributeStream((__int64)Context1, v33, 1, 0);
          v74 = v37;
          if ( !v71 )
          {
LABEL_142:
            NtfsReleaseFcbEx((__int64)Context1, v34, 0);
            *(_QWORD *)(v34 + 304) = 0LL;
            goto LABEL_143;
          }
          v34 = 0LL;
          v78 = 0LL;
          if ( v33 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 1576) = 0LL;
          }
        }
LABEL_143:
        if ( v37 )
        {
          if ( v33 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v33 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v33 = 0LL;
          v84 = 0LL;
        }
      }
    }
    ExReleasePushLockEx(v29, 0LL);
LABEL_60:
    ;
  }
  while ( v81 );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v30 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v30 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v31 = a4;
    if ( a4 )
    {
      v32 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v32 )
      {
        CcFlushCache(v32, 0LL, 0, &IoStatus);
      }
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v31 = a4;
  }
  v56 = v85;
  if ( (*v85 & 0x8010000) == 0x10000 )
  {
    v72 = 0;
    v86 = *v93;
    v72 = 0;
    NtfsDeviceIoControl((__int64)Context1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v72, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked(ProcessImageFileName, 0x10000);
  }
  if ( a3 && (*v56 & 0x800) == 0 )
  {
    NtfsPerformDismountOnVcbNonpaged(v30, a2, (_QWORD *)P[0]);
  }
  if ( dword_1C00A7094
    && (unsigned __int8)(byte_1C00A7098 - 1) > 2u
    && (qword_1C00A7080 & 0x8000000) != 0
    && (qword_1C00A7088 & 0x8000000) == qword_1C00A7088
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    *(_OWORD *)P = 0LL;
    v57 = *(_QWORD *)(a2 + 248);
    if ( v57 )
    {
      v58 = *(_WORD *)(v57 + 6);
      if ( v58 > 0x40u || (v58 & 1) != 0 )
      {
        v58 = 0;
      }
      LOWORD(P[0]) = v58;
      if ( v58 )
      {
        P[1] = (PVOID)(v57 + 32);
      }
    }
    if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
    {
      v59 = *(unsigned __int16 *)(a2 + 7936) >> 1;
      v69 = *(_QWORD *)(a2 + 7944);
      LODWORD(v68) = v59;
      LODWORD(Timeout) = LOWORD(P[0]) >> 1;
      McTemplateU0ppww_EtwWriteTransfer(v59, &verfysup_c2572, Context1, a2, Timeout, P[1], v68, v69);
    }
  }
  if ( v73 && !v31 )
  {
    v97 = 0LL;
    *(_OWORD *)P = 0LL;
    v72 = 0;
    LOWORD(v75) = 0;
    v81 = 0LL;
    Process = 0LL;
    ProcessImageFileName = (char *)byte_1C0075600;
    v60 = *(_QWORD *)(a2 + 248);
    if ( v60 )
    {
      v61 = *(unsigned __int16 *)(v60 + 6);
      if ( (unsigned __int16)v61 > 0x40u || (v61 & 1) != 0 )
      {
        v61 = 0;
      }
      LOWORD(v61) = (unsigned __int16)v61 >> 1;
      LODWORD(v75) = v61;
      v81 = v60 + 32;
    }
    if ( Context1 && (ActivityIdThread = (LPCGUID)*((_QWORD *)Context1 + 14)) != 0LL
      || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
    {
      v97 = *ActivityIdThread;
      v96 = &v97;
    }
    else
    {
      v96 = 0LL;
    }
    NtfsFillVcbVolumeGuid((__int64)Context1);
    NtfsRepairGetVolumeId((__int64)Context1, a2, 0, (__int64)P, &v72);
    if ( PsLookupProcessByProcessId(*((HANDLE *)Context1 + 63), &Process) >= 0 )
    {
      ProcessImageFileName = (char *)PsGetProcessImageFileName((__int64)Process);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      v63 = *(_DWORD *)(a2 + 6740);
      if ( (unsigned int)(v63 - 1) > 0x12 )
      {
        LOBYTE(v63) = 0;
      }
      v64 = *(unsigned __int16 *)(a2 + 6792) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
        v64,
        &DISMOUNT_COMPLETE,
        v96,
        a2 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        (unsigned __int16)v75,
        v81,
        *(_WORD *)(a2 + 7936) >> 1,
        *(_QWORD *)(a2 + 7944),
        a2 + 7888,
        *(unsigned __int16 *)(a2 + 6744) >> 1,
        *(_QWORD *)(a2 + 6752),
        *(unsigned __int16 *)(a2 + 6760) >> 1,
        *(_QWORD *)(a2 + 6768),
        *(unsigned __int16 *)(a2 + 6776) >> 1,
        *(_QWORD *)(a2 + 6784),
        v64,
        *(_QWORD *)(a2 + 6800),
        v63,
        *(unsigned __int16 *)(a2 + 6808) >> 1,
        *(_QWORD *)(a2 + 6816),
        v70,
        *((_DWORD *)Context1 + 126),
        ProcessImageFileName,
        NtfsDismountReasonMapping[v82]);
    }
    if ( v72 )
    {
      ExFreePoolWithTag(P[1], 0);
    }
    if ( Process )
    {
      ObfDereferenceObject(Process);
    }
  }
}
