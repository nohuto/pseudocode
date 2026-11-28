/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C00E6884
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002B850 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C0250CD4 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0002B80 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C000CD1C (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsClearCancelRoutine @ 0x1C000DFC8 (NtfsClearCancelRoutine.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001CAB0 (NtfsDecrementCleanupCounts.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002BAD8 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003DCC4 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E62C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C00E4560 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsStopLogFile @ 0x1C00E4734 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C00E4864 (NtOfsCloseAttributeSafe.c)
 *     NtOfsCloseIndexSafe @ 0x1C00E7DA0 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C00E85D0 (NtfsCloseCorruptLog.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, int a5, void *a6)
{
  _DWORD *v9; // rdi
  struct _FAST_MUTEX *v10; // rdi
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r14
  struct _KEVENT *v16; // rax
  struct _KEVENT *v17; // rdi
  __int64 v18; // r9
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v21; // rdx
  _QWORD *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _IRP *v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  void *v30; // rcx
  __int64 v31; // rdi
  PVOID v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  char v35; // r14
  SECTION_OBJECT_POINTERS *v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // r15
  _QWORD *NextChildScb; // rax
  __int64 v40; // rax
  char v41; // r14
  _QWORD **v42; // r8
  _QWORD *v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  __int64 *v46; // rax
  __int64 v47; // rcx
  __int64 **v48; // rdx
  _DWORD *v49; // rcx
  __int64 v50; // r8
  _QWORD *v51; // rdx
  _DWORD *v52; // r14
  _QWORD *v53; // rax
  __int64 v54; // rcx
  signed __int64 v55; // rdx
  signed __int64 v56; // rcx
  signed __int64 v57; // rax
  signed __int64 v58; // r8
  signed __int64 v59; // rax
  __int64 v60; // rcx
  _DWORD *v61; // rdi
  __int64 v62; // rcx
  unsigned __int16 v63; // ax
  __int64 v64; // rcx
  __int64 v65; // rcx
  int v66; // eax
  __int128 *ActivityIdThread; // rax
  int v68; // r15d
  __int64 v69; // rcx
  __int64 v70; // rax
  signed __int32 v71[8]; // [rsp+E8h] [rbp-208h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-1E8h]
  __int64 v73; // [rsp+118h] [rbp-1D8h]
  __int64 v74; // [rsp+120h] [rbp-1D0h]
  int v75; // [rsp+198h] [rbp-158h]
  char v76; // [rsp+1B8h] [rbp-138h] BYREF
  char v77; // [rsp+1B9h] [rbp-137h] BYREF
  char v78; // [rsp+1BAh] [rbp-136h]
  char v79; // [rsp+1BBh] [rbp-135h]
  __int64 v80; // [rsp+1C0h] [rbp-130h]
  __int64 v81; // [rsp+1C8h] [rbp-128h]
  PVOID P[2]; // [rsp+1D0h] [rbp-120h] BYREF
  __int64 v83; // [rsp+1E0h] [rbp-110h]
  char *ProcessImageFileName; // [rsp+1E8h] [rbp-108h]
  PEPROCESS Process; // [rsp+1F0h] [rbp-100h] BYREF
  __int64 v86; // [rsp+1F8h] [rbp-F8h]
  int v87; // [rsp+200h] [rbp-F0h]
  _QWORD *v88; // [rsp+208h] [rbp-E8h]
  _QWORD *v89; // [rsp+210h] [rbp-E0h]
  _DWORD *v90; // [rsp+218h] [rbp-D8h]
  int v91; // [rsp+220h] [rbp-D0h]
  _DWORD *v92; // [rsp+228h] [rbp-C8h]
  PVOID RestartKey; // [rsp+230h] [rbp-C0h] BYREF
  struct _KEVENT *v94; // [rsp+238h] [rbp-B8h]
  __int64 v95; // [rsp+240h] [rbp-B0h]
  __int64 v96; // [rsp+248h] [rbp-A8h]
  _IRP *v97; // [rsp+250h] [rbp-A0h]
  int *v98; // [rsp+258h] [rbp-98h]
  struct _CACHE_UNINITIALIZE_EVENT Event; // [rsp+260h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+280h] [rbp-70h] BYREF
  const GUID *v101; // [rsp+290h] [rbp-60h]
  __int128 v102; // [rsp+298h] [rbp-58h] BYREF

  v80 = a1;
  v81 = a2;
  v87 = a5;
  P[0] = a6;
  v86 = 0LL;
  RestartKey = 0LL;
  v76 = 0;
  v9 = (_DWORD *)(a2 + 4);
  v90 = (_DWORD *)(a2 + 4);
  v92 = (_DWORD *)(a2 + 4);
  ProcessImageFileName = (char *)(a2 + 4);
  v78 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6516) & 2) != 0 )
  {
    v10 = (struct _FAST_MUTEX *)(a2 + 6336);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6336));
    if ( *(_DWORD *)(a2 + 6512) )
    {
      v70 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v70 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v10);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2295336LL);
    }
    ExReleaseFastMutexUnsafe(v10);
    v9 = v90;
  }
  v11 = *(void **)(a2 + 8072);
  if ( v11 )
  {
    IoUnregisterPlugPlayNotification(v11);
    *(_QWORD *)(a2 + 8072) = 0LL;
  }
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( a4 )
  {
    v12 = *(_QWORD *)(a2 + 128);
    if ( v12 )
    {
      v77 = 0;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 176), v12, 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v77);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5601) = 1;
  v98 = (int *)(a1 + 20);
  if ( !*(_DWORD *)(a1 + 20) && (*v9 & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((PVOID)a1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(a1, a2 + 160);
  NtOfsCloseIndexSafe(a1, a2 + 152);
  NtOfsCloseIndexSafe(a1, a2 + 144);
  NtOfsCloseIndexSafe(a1, a2 + 136);
  NtOfsCloseIndexSafe(a1, a2 + 112);
  NtOfsCloseIndexSafe(a1, a2 + 120);
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 176), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v14 = *(_QWORD *)(a2 + 80);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), *(_QWORD *)(a2 + 80), 4);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL) + 296LL) = &v76;
    v76 = 0;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 80), 0LL, 1, 0, 1, 0LL);
    if ( !v76 )
    {
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL) + 296LL) = 0LL;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL), 0);
    }
    *(_QWORD *)(a2 + 80) = 0LL;
  }
  v15 = *(_QWORD *)(a2 + 40);
  if ( v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 176), *(_QWORD *)(a2 + 40), 4);
    v95 = v15 + 152;
    v96 = v15 + 112;
    FsRtlAcquireHeaderMutex(v15 + 112, v15 + 152);
    v16 = (struct _KEVENT *)(v15 + 576);
    v17 = *(struct _KEVENT **)(v15 + 576);
    while ( v17 != v16 )
    {
      v94 = *(struct _KEVENT **)&v17->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v17[2].Header.Lock) )
      {
        if ( (HIDWORD(v17[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 204));
          v19 = *(_LIST_ENTRY **)&v17->Header.Lock;
          Flink = v17->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v17->Header.Lock + 8LL) != v17 || (struct _KEVENT *)Flink->Flink != v17 )
LABEL_85:
            __fastfail(3u);
          Flink->Flink = v19;
          v19->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306D6u);
          v21 = *(_IRP **)&v17[2].Header.Lock;
          LOBYTE(v18) = v21 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v21, -1073741202, v18, 0);
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 104) == *(_QWORD *)&v17[2].Header.Lock )
              *(_QWORD *)(a1 + 104) = 0LL;
          }
          *(_QWORD *)&v17[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v17, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2306E0u);
          LODWORD(v17[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v17 + 1, 0, 0);
        }
      }
      v17 = v94;
      v16 = (struct _KEVENT *)(v15 + 576);
    }
    FsRtlReleaseHeaderMutex(v96, v95);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v88 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v22 = v88;
    if ( v88 == (_QWORD *)(a2 + 1960) )
      break;
    v23 = (__int64)(v88 - 21);
    v97 = (_IRP *)(v88 - 21);
    v88 = (_QWORD *)*v88;
    if ( NtfsClearCancelRoutine(v23) )
    {
      v25 = *v22;
      v26 = (_QWORD *)v22[1];
      if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v26 != v22 )
        goto LABEL_85;
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23070Bu);
      v27 = v97;
      LOBYTE(v24) = v97 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, v97, -1073741202, v24, 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v27 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  ClearFlagInterlocked(v92, 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v28 = *(_QWORD *)(a2 + 168);
  if ( v28 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v28 + 176), *(_QWORD *)(a2 + 168), 4);
    LOBYTE(v29) = 1;
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 168), v29, 0LL);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 176LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(a1, a2 + 184);
  NtfsCloseCorruptLog(a1, a2 + 176);
  v30 = *(void **)(a2 + 4696);
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
    *(_QWORD *)(a2 + 4696) = 0LL;
  }
  NtfsStopLogFile(a1, a2);
  if ( (*v90 & 1) != 0 )
  {
    ClearFlagInterlocked(v90, 1);
    _InterlockedOr(v71, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, a2);
  }
  RestartKey = 0LL;
  do
  {
    v31 = v86;
    v83 = v86;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v32 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    if ( v32 )
      v32 = (PVOID)*((_QWORD *)v32 + 1);
    v86 = (__int64)v32;
    if ( v32 )
    {
      _InterlockedAdd((volatile signed __int32 *)v32 + 7, 1u);
      v31 = v83;
    }
    v33 = a2 + 656;
    if ( v31 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 28));
      ExReleasePushLockEx(v33, 0LL);
      v37 = 0LL;
      v89 = 0LL;
      v38 = v83;
      while ( 1 )
      {
        do
        {
          if ( !v38 )
            goto LABEL_60;
          NextChildScb = NtfsGetNextChildScb(v38, v37, 1);
          v37 = (__int64)NextChildScb;
          v89 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_60;
          v40 = NextChildScb[34];
        }
        while ( !v40 );
        v41 = 1;
        v79 = 1;
        if ( v37 == *(_QWORD *)(a2 + 192) || v37 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb(a1, v38, v37, 1);
          *(_QWORD *)(v37 + 272) = 0LL;
          *(_QWORD *)(v38 + 296) = &v76;
          v76 = 0;
          NtfsDecrementCloseCounts(a1, v37, 0LL, 1, 0, 0, 0LL);
          if ( !v76 )
            goto LABEL_142;
          v38 = 0LL;
          v83 = 0LL;
        }
        else if ( v40 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v37 + 272) = 0LL;
        }
        else
        {
          if ( v37 == *(_QWORD *)(a2 + 40) )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v42 = (_QWORD **)(a2 + 1976);
            v43 = *(_QWORD **)(a2 + 1976);
            v88 = v43;
            while ( v43 != v42 )
            {
              v44 = *v43;
              v45 = (_QWORD *)v43[1];
              if ( *(_QWORD **)(*v43 + 8LL) != v43 || (_QWORD *)*v45 != v43 )
                goto LABEL_85;
              *v45 = v44;
              *(_QWORD *)(v44 + 8) = v45;
              *v43 = 0LL;
              v46 = v43 - 2;
              v47 = *v46;
              if ( *v46 )
              {
                v48 = (__int64 **)v46[1];
                if ( *(__int64 **)(v47 + 8) != v46 || *v48 != v46 )
                  goto LABEL_85;
                *v48 = (__int64 *)v47;
                *(_QWORD *)(v47 + 8) = v48;
              }
              v43 = *v42;
              v88 = *v42;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
          }
          NtfsAcquireExclusiveFcb(a1, v38, v37, 1);
          if ( v37 == *(_QWORD *)(a2 + 72) )
          {
            v51 = (_QWORD *)(a2 + 1608);
            v52 = *(_DWORD **)(a2 + 1608);
            if ( *(_QWORD *)(a2 + 1480) )
            {
              *(_QWORD *)(a2 + 5448) = 0x7FFFFFFFFFFFFFFFLL;
              *(_QWORD *)(a2 + 5456) = 0LL;
              *(_QWORD *)(a2 + 1480) = 0LL;
            }
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
            {
              McTemplateU0p_EtwWriteTransfer((__int64)v49, &verfysup_c2101, a2);
              goto LABEL_94;
            }
            while ( v52 != (_DWORD *)v51 )
            {
              v49 = *(_DWORD **)v52;
              v92 = *(_DWORD **)v52;
              if ( (v52[14] & 1) != 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer((__int64)v49, &verfysup_c2115, a2);
                  v51 = (_QWORD *)(a2 + 1608);
                }
                break;
              }
              v53 = (_QWORD *)*((_QWORD *)v52 + 1);
              if ( *((_DWORD **)v49 + 1) != v52 || (_DWORD *)*v53 != v52 )
                __fastfail(3u);
              *v53 = v49;
              *((_QWORD *)v49 + 1) = v53;
              v49 = (_DWORD *)(*(_QWORD *)(a2 + 312) - *((_QWORD *)v52 + 6));
              *(_QWORD *)(a2 + 312) = v49;
              if ( (v52[14] & 0x20) != 0 )
              {
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v54 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v52 + 6);
                *(_QWORD *)(a2 + 328) = v54;
                if ( v54 < *(_QWORD *)(a2 + 8392) )
                  *(_QWORD *)(a2 + 8392) = v54;
                v55 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v54 >> 8) - v54;
                if ( v55 <= 0 )
                  v55 = 0LL;
                do
                {
                  v56 = *(_QWORD *)(a2 + 8424);
                  v57 = v56;
                  if ( v55 < v56 )
                    v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v55, v56);
                }
                while ( v57 != v56 );
                do
                {
                  v58 = *(_QWORD *)(a2 + 8432);
                  v59 = v58;
                  if ( v55 > v58 )
                    v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v55, v58);
                }
                while ( v59 != v58 );
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                v38 = v83;
                v37 = (__int64)v89;
              }
              if ( (v52[14] & 2) == 0 )
              {
                FsRtlUninitializeBaseMcb((PBASE_MCB)(v52 + 4));
                v52[14] |= 2u;
              }
              if ( v52 != (_DWORD *)(a2 + 1688) && v52 != (_DWORD *)(a2 + 1624) )
                ExFreeToPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v52);
              v52 = v92;
LABEL_94:
              v51 = (_QWORD *)(a2 + 1608);
            }
            if ( (_QWORD *)*v51 != v51 )
            {
              NtfsIncrementCloseCounts((__int64)v49, v37, 1, 1);
              *(_DWORD *)(v37 + 496) |= 0x8000000u;
              NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
              NtfsReleaseFcbEx(a1, v38, 0);
              NtfsMarkUnusedContextPreTrimProcessing(a1);
              KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
              _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0) )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
                {
                  McTemplateU0p_EtwWriteTransfer(v60, &verfysup_c2216, a2);
                }
                KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
              }
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
              {
                McTemplateU0p_EtwWriteTransfer(v60, &verfysup_c2233, a2);
              }
              *(_BYTE *)(a2 + 1544) = 1;
              v37 = (__int64)v89;
              v38 = v83;
              NtfsAcquireExclusiveFcb(a1, v83, (__int64)v89, 1);
              *(_BYTE *)(a2 + 1544) = 0;
            }
          }
          *(_QWORD *)(v38 + 296) = &v76;
          v76 = 0;
          if ( !*(_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL) )
            NtfsPurgeFileRecordCache(a1);
          LOBYTE(v50) = 1;
          v41 = NtfsDeleteInternalAttributeStream(a1, v37, v50, 0LL);
          v79 = v41;
          if ( !v76 )
          {
LABEL_142:
            NtfsReleaseFcbEx(a1, v38, 0);
            *(_QWORD *)(v38 + 296) = 0LL;
            goto LABEL_143;
          }
          v38 = 0LL;
          v83 = 0LL;
          if ( v37 == *(_QWORD *)(a2 + 72) )
            *(_QWORD *)(a2 + 1576) = 0LL;
        }
LABEL_143:
        if ( v41 )
        {
          if ( v37 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v37 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v37 = 0LL;
          v89 = 0LL;
        }
      }
    }
    ExReleasePushLockEx(v33, 0LL);
LABEL_60:
    ;
  }
  while ( v86 );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0, a2, 1, 0, 0);
  v34 = *(unsigned int *)(a2 + 4904);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v34 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v35 = a4;
    if ( a4 )
    {
      v36 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v36 )
        CcFlushCache(v36, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v35 = a4;
  }
  v61 = v90;
  if ( (*v90 & 0x8010000) == 0x10000 )
  {
    v77 = 0;
    v91 = *v98;
    v77 = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v77, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked(ProcessImageFileName, 0x10000);
  }
  if ( a3 && (*v61 & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v34, a2, (_QWORD *)P[0]);
  if ( dword_1C00A7094
    && (unsigned __int8)(byte_1C00A7098 - 1) > 2u
    && (qword_1C00A7080 & 0x8000000) != 0
    && (qword_1C00A7088 & 0x8000000) == qword_1C00A7088
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    *(_OWORD *)P = 0LL;
    v62 = *(_QWORD *)(a2 + 248);
    if ( v62 )
    {
      v63 = *(_WORD *)(v62 + 6);
      if ( v63 > 0x40u || (v63 & 1) != 0 )
        v63 = 0;
      LOWORD(P[0]) = v63;
      if ( v63 )
        P[1] = (PVOID)(v62 + 32);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000000) != 0 )
    {
      v64 = *(unsigned __int16 *)(a2 + 7936) >> 1;
      v74 = *(_QWORD *)(a2 + 7944);
      LODWORD(v73) = v64;
      LODWORD(Timeout) = LOWORD(P[0]) >> 1;
      McTemplateU0ppww_EtwWriteTransfer(v64, &verfysup_c2572, a1, a2, Timeout, P[1], v73, v74);
    }
  }
  if ( v78 && !v35 )
  {
    v102 = 0LL;
    *(_OWORD *)P = 0LL;
    v77 = 0;
    LOWORD(v80) = 0;
    v86 = 0LL;
    Process = 0LL;
    ProcessImageFileName = (char *)byte_1C0075610;
    v65 = *(_QWORD *)(a2 + 248);
    if ( v65 )
    {
      v66 = *(unsigned __int16 *)(v65 + 6);
      if ( (unsigned __int16)v66 > 0x40u || (v66 & 1) != 0 )
        v66 = 0;
      LOWORD(v66) = (unsigned __int16)v66 >> 1;
      LODWORD(v80) = v66;
      v86 = v65 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v65)) != 0LL )
    {
      v102 = *ActivityIdThread;
      v101 = (const GUID *)&v102;
    }
    else
    {
      v101 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)P, (__int64)&v77);
    if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
      ProcessImageFileName = (char *)PsGetProcessImageFileName(Process);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      v68 = *(_DWORD *)(a2 + 6740);
      if ( (unsigned int)(v68 - 1) > 0x12 )
        LOBYTE(v68) = 0;
      v69 = *(unsigned __int16 *)(a2 + 6792) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
        v69,
        &DISMOUNT_COMPLETE,
        v101,
        a2 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        v80,
        v86,
        *(_WORD *)(a2 + 7936) >> 1,
        *(_QWORD *)(a2 + 7944),
        a2 + 7888,
        *(unsigned __int16 *)(a2 + 6744) >> 1,
        *(_QWORD *)(a2 + 6752),
        *(unsigned __int16 *)(a2 + 6760) >> 1,
        *(_QWORD *)(a2 + 6768),
        *(unsigned __int16 *)(a2 + 6776) >> 1,
        *(_QWORD *)(a2 + 6784),
        v69,
        *(_QWORD *)(a2 + 6800),
        v68,
        *(unsigned __int16 *)(a2 + 6808) >> 1,
        *(_QWORD *)(a2 + 6816),
        v75,
        *(_DWORD *)(a1 + 504),
        ProcessImageFileName,
        NtfsDismountReasonMapping[v87]);
    }
    if ( v77 )
      ExFreePoolWithTag(P[1], 0);
    if ( Process )
      ObfDereferenceObject(Process);
  }
}
