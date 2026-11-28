/*
 * XREFs of NtfsPerformDismountOnVcb @ 0x1C0158264
 * Callers:
 *     NtfsUnlockVolumeInternal @ 0x1C002C5D4 (NtfsUnlockVolumeInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C024786C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsClearCancelRoutine @ 0x1C0011F34 (NtfsClearCancelRoutine.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsDecrementCleanupCounts @ 0x1C001BA70 (NtfsDecrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C00287C8 (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029848 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer @ 0x1C002C6A0 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x1C003C40E (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtOfsCloseIndexSafe @ 0x1C0159690 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01596F8 (NtfsCloseCorruptLog.c)
 *     NtfsStopLogFile @ 0x1C0159784 (NtfsStopLogFile.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01598B0 (NtOfsCloseAttributeSafe.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C01598D0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall NtfsPerformDismountOnVcb(__int64 a1, __int64 a2, char a3, char a4, int a5, void *a6)
{
  char v6; // di
  struct _FAST_MUTEX *v9; // rdi
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r14
  _QWORD *v15; // rdi
  __int64 v16; // rdx
  void *v17; // rcx
  const char *v18; // rdi
  PVOID v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // r14
  __int64 v24; // rdi
  const char *v25; // r15
  _QWORD *NextChildScb; // rax
  __int64 v27; // rax
  char v28; // r14
  __int64 v29; // rcx
  __int64 v30; // r8
  char *v31; // rdx
  char *v32; // r14
  __int64 *v33; // rax
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rcx
  struct _KEVENT *v37; // rax
  struct _KEVENT *v38; // rdi
  __int64 v39; // r9
  _LIST_ENTRY *v40; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // rdi
  _QWORD **v48; // r8
  _QWORD *v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  __int64 *v52; // rax
  __int64 v53; // rcx
  __int64 **v54; // rdx
  __int64 v55; // rcx
  signed __int64 v56; // rdx
  signed __int64 v57; // rcx
  signed __int64 v58; // rax
  signed __int64 v59; // r8
  signed __int64 v60; // rax
  SECTION_OBJECT_POINTERS *v61; // rcx
  __int64 v62; // rcx
  int v63; // eax
  __int128 *ActivityIdThread; // rax
  int v65; // r15d
  __int64 v66; // rcx
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rcx
  unsigned __int16 v70; // ax
  __int64 v71; // rcx
  signed __int32 v72[8]; // [rsp+E8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+108h] [rbp-1C8h]
  __int64 v74; // [rsp+118h] [rbp-1B8h]
  __int64 v75; // [rsp+120h] [rbp-1B0h]
  char v76; // [rsp+1B8h] [rbp-118h] BYREF
  char v77; // [rsp+1B9h] [rbp-117h] BYREF
  char v78; // [rsp+1BAh] [rbp-116h]
  char v79; // [rsp+1BBh] [rbp-115h]
  __int64 v80; // [rsp+1C0h] [rbp-110h]
  __int64 v81; // [rsp+1C8h] [rbp-108h]
  PVOID P[2]; // [rsp+1D0h] [rbp-100h] BYREF
  const char *ProcessImageFileName; // [rsp+1E0h] [rbp-F0h]
  const char *v84; // [rsp+1E8h] [rbp-E8h]
  PEPROCESS Process; // [rsp+1F0h] [rbp-E0h] BYREF
  int v86; // [rsp+1F8h] [rbp-D8h]
  _QWORD *v87; // [rsp+200h] [rbp-D0h]
  _QWORD *v88; // [rsp+208h] [rbp-C8h]
  int v89; // [rsp+210h] [rbp-C0h]
  char *v90; // [rsp+218h] [rbp-B8h]
  _QWORD *v91; // [rsp+220h] [rbp-B0h]
  PVOID RestartKey; // [rsp+228h] [rbp-A8h] BYREF
  struct _KEVENT *v93; // [rsp+230h] [rbp-A0h]
  __int64 v94; // [rsp+238h] [rbp-98h]
  struct _CACHE_UNINITIALIZE_EVENT Event; // [rsp+240h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+260h] [rbp-70h] BYREF
  const GUID *v97; // [rsp+270h] [rbp-60h]
  __int128 v98; // [rsp+278h] [rbp-58h] BYREF

  v6 = a4;
  v81 = a1;
  v80 = a2;
  v86 = a5;
  P[0] = a6;
  ProcessImageFileName = 0LL;
  RestartKey = 0LL;
  v76 = 0;
  v78 = *(_BYTE *)(a2 + 4) & 1;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    v9 = (struct _FAST_MUTEX *)(a2 + 6320);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( *(_DWORD *)(a2 + 6496) )
    {
      v67 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v67 + 16) |= 0x100000u;
      ExReleaseFastMutexUnsafe(v9);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2295208LL);
    }
    ExReleaseFastMutexUnsafe(v9);
    v6 = a4;
  }
  v10 = *(void **)(a2 + 8056);
  if ( v10 )
  {
    IoUnregisterPlugPlayNotification(v10);
    *(_QWORD *)(a2 + 8056) = 0LL;
  }
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsCommitCurrentTransaction(a1);
  if ( v6 )
  {
    v11 = *(_QWORD *)(a2 + 128);
    if ( v11 )
    {
      v77 = 0;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 176), v11, 4);
      NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 128), 0LL, 1, 0, 0, &v77);
      *(_QWORD *)(a2 + 128) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 5585) = 1;
  if ( !*(_DWORD *)(a1 + 20) && (*(_DWORD *)(a2 + 4) & 0x18001000) == 0x10001000 )
    NtfsCheckpointVolume((_DWORD *)a1, a2, 1, 1, 0, 5, NtfsLarge0.QuadPart);
  NtOfsCloseIndexSafe(a1, a2 + 160);
  NtOfsCloseIndexSafe(a1, a2 + 152);
  NtOfsCloseIndexSafe(a1, a2 + 144);
  NtOfsCloseIndexSafe(a1, a2 + 136);
  NtOfsCloseIndexSafe(a1, a2 + 112);
  NtOfsCloseIndexSafe(a1, a2 + 120);
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 176), *(_QWORD *)(a2 + 104), 4);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 104), 0LL, 1, 0, 1, 0LL);
  }
  v13 = *(_QWORD *)(a2 + 80);
  if ( v13 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 176), *(_QWORD *)(a2 + 80), 4);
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
  v14 = *(_QWORD *)(a2 + 40);
  if ( v14 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), *(_QWORD *)(a2 + 40), 4);
    v94 = v14 + 152;
    v90 = (char *)(v14 + 112);
    FsRtlAcquireHeaderMutex(v14 + 112, v14 + 152);
    v37 = (struct _KEVENT *)(v14 + 576);
    v38 = *(struct _KEVENT **)(v14 + 576);
    while ( v38 != v37 )
    {
      v93 = *(struct _KEVENT **)&v38->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v38[2].Header.Lock) )
      {
        if ( (HIDWORD(v38[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 204));
          v40 = *(_LIST_ENTRY **)&v38->Header.Lock;
          Flink = v38->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v38->Header.Lock + 8LL) != v38 || (struct _KEVENT *)Flink->Flink != v38 )
LABEL_173:
            __fastfail(3u);
          Flink->Flink = v40;
          v40->Blink = Flink;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23065Au);
          v42 = *(_QWORD *)&v38[2].Header.Lock;
          LOBYTE(v39) = v42 != 0;
          NtfsExtendedCompleteRequestInternal(0LL, v42, -1073741202, v39, 0);
          if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v38[2].Header.Lock )
            *(_QWORD *)(a1 + 104) = 0LL;
          *(_QWORD *)&v38[2].Header.Lock = 0LL;
          ExFreePoolWithTag(v38, 0);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x230664u);
          LODWORD(v38[2].Header.WaitListHead.Blink) = -1073741202;
          KeSetEvent(v38 + 1, 0, 0);
        }
      }
      v38 = v93;
      v37 = (struct _KEVENT *)(v14 + 576);
    }
    FsRtlReleaseHeaderMutex(v90, v94);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v87 = *(_QWORD **)(a2 + 1960);
  while ( 1 )
  {
    v15 = v87;
    if ( v87 == (_QWORD *)(a2 + 1960) )
      break;
    v43 = (__int64)(v87 - 21);
    v91 = v87 - 21;
    v87 = (_QWORD *)*v87;
    if ( NtfsClearCancelRoutine(v43) )
    {
      v45 = *v15;
      v46 = (_QWORD *)v15[1];
      if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v46 != v15 )
        goto LABEL_173;
      *v46 = v45;
      *(_QWORD *)(v45 + 8) = v46;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x23068Fu);
      v47 = (__int64)v91;
      LOBYTE(v44) = v91 != 0LL;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)v91, -1073741202, v44, 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v47 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x80000);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  NtOfsCloseAttributeSafe(a1, *(_QWORD *)(a2 + 40));
  v16 = *(_QWORD *)(a2 + 168);
  if ( v16 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 176), *(_QWORD *)(a2 + 168), 4);
    LOBYTE(v35) = 1;
    NtfsDeleteInternalAttributeStream(a1, *(_QWORD *)(a2 + 168), v35, 0LL);
    NtfsDecrementCleanupCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 0, 0);
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 168), 0LL, 1, 0, 1, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + 176LL), 0);
    *(_QWORD *)(a2 + 168) = 0LL;
  }
  NtfsCloseCorruptLog(a1, a2 + 184);
  NtfsCloseCorruptLog(a1, a2 + 176);
  v17 = *(void **)(a2 + 4680);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(a2 + 4680) = 0LL;
  }
  NtfsStopLogFile(a1, a2);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 1);
    _InterlockedOr(v72, 0);
    NtfsUpdateCorruptionHandlingVolumeSetting(a1, a2, 0LL);
  }
  RestartKey = 0LL;
  do
  {
    v18 = ProcessImageFileName;
    v84 = ProcessImageFileName;
    ExAcquirePushLockSharedEx(a2 + 656, 0LL);
    v19 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), &RestartKey);
    if ( v19 )
      v19 = (PVOID)*((_QWORD *)v19 + 1);
    ProcessImageFileName = (const char *)v19;
    if ( v19 )
    {
      _InterlockedAdd((volatile signed __int32 *)v19 + 7, 1u);
      v18 = v84;
    }
    v20 = a2 + 656;
    if ( v18 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v18 + 7);
      ExReleasePushLockEx(v20, 0LL);
      v24 = 0LL;
      v88 = 0LL;
      v25 = v84;
      while ( 1 )
      {
        do
        {
          if ( !v25 )
            goto LABEL_31;
          NextChildScb = NtfsGetNextChildScb((__int64)v25, v24, 1);
          v24 = (__int64)NextChildScb;
          v88 = NextChildScb;
          if ( !NextChildScb )
            goto LABEL_31;
          v27 = NextChildScb[34];
        }
        while ( !v27 );
        v28 = 1;
        v79 = 1;
        if ( v24 == *(_QWORD *)(a2 + 192) || v24 == *(_QWORD *)(a2 + 88) )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v25, v24, 1);
          *(_QWORD *)(v24 + 272) = 0LL;
          *((_QWORD *)v25 + 37) = &v76;
          v76 = 0;
          NtfsDecrementCloseCounts(a1, v24, 0LL, 1, 0, 0, 0LL);
          if ( v76 )
          {
            v25 = 0LL;
            v84 = 0LL;
            goto LABEL_56;
          }
LABEL_55:
          NtfsReleaseFcbEx(a1, (__int64)v25, 0);
          *((_QWORD *)v25 + 37) = 0LL;
          goto LABEL_56;
        }
        if ( v27 == *(_QWORD *)(a2 + 216) )
        {
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 64), 0LL, 1, 0, 1, 0LL);
          *(_QWORD *)(v24 + 272) = 0LL;
          goto LABEL_56;
        }
        if ( v24 == *(_QWORD *)(a2 + 40) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
          v48 = (_QWORD **)(a2 + 1976);
          v49 = *(_QWORD **)(a2 + 1976);
          v87 = v49;
          while ( v49 != v48 )
          {
            v50 = *v49;
            v51 = (_QWORD *)v49[1];
            if ( *(_QWORD **)(*v49 + 8LL) != v49 || (_QWORD *)*v51 != v49 )
              goto LABEL_173;
            *v51 = v50;
            *(_QWORD *)(v50 + 8) = v51;
            *v49 = 0LL;
            v52 = v49 - 2;
            v53 = *v52;
            if ( *v52 )
            {
              v54 = (__int64 **)v52[1];
              if ( *(__int64 **)(v53 + 8) != v52 || *v54 != v52 )
                goto LABEL_173;
              *v54 = (__int64 *)v53;
              *(_QWORD *)(v53 + 8) = v54;
            }
            v49 = *v48;
            v87 = *v48;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v25, v24, 1);
        if ( v24 == *(_QWORD *)(a2 + 72) )
          break;
LABEL_50:
        *((_QWORD *)v25 + 37) = &v76;
        v76 = 0;
        if ( !*(_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL) )
          NtfsPurgeFileRecordCache(a1);
        LOBYTE(v30) = 1;
        v28 = NtfsDeleteInternalAttributeStream(a1, v24, v30, 0LL);
        v79 = v28;
        if ( !v76 )
          goto LABEL_55;
        v25 = 0LL;
        v84 = 0LL;
        if ( v24 == *(_QWORD *)(a2 + 72) )
          *(_QWORD *)(a2 + 1576) = 0LL;
LABEL_56:
        if ( v28 )
        {
          if ( v24 == *(_QWORD *)(a2 + 48) )
          {
            *(_QWORD *)(a2 + 48) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 56) )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 64) )
          {
            *(_QWORD *)(a2 + 64) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 192) )
          {
            *(_QWORD *)(a2 + 192) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 80) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 128) )
          {
            *(_QWORD *)(a2 + 128) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 32) )
          {
            *(_QWORD *)(a2 + 32) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 88) )
          {
            *(_QWORD *)(a2 + 88) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 136) )
          {
            *(_QWORD *)(a2 + 136) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 208) )
          {
            *(_QWORD *)(a2 + 208) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 112) )
          {
            *(_QWORD *)(a2 + 112) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 120) )
          {
            *(_QWORD *)(a2 + 120) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 104) )
          {
            *(_QWORD *)(a2 + 104) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 96) )
          {
            *(_QWORD *)(a2 + 96) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 40) )
          {
            *(_QWORD *)(a2 + 40) = 0LL;
          }
          else if ( v24 == *(_QWORD *)(a2 + 200) )
          {
            *(_QWORD *)(a2 + 200) = 0LL;
          }
          v24 = 0LL;
          v88 = 0LL;
        }
      }
      v31 = (char *)(a2 + 1608);
      v32 = *(char **)(a2 + 1608);
      if ( *(_QWORD *)(a2 + 1480) )
      {
        *(_QWORD *)(a2 + 5432) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(a2 + 5440) = 0LL;
        *(_QWORD *)(a2 + 1480) = 0LL;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v29, &verfysup_c1977, a2);
        goto LABEL_94;
      }
      while ( 1 )
      {
        if ( v32 == v31 )
          goto LABEL_98;
        v29 = *(_QWORD *)v32;
        v90 = *(char **)v32;
        if ( (*((_DWORD *)v32 + 14) & 1) != 0 )
          break;
        v33 = (__int64 *)*((_QWORD *)v32 + 1);
        if ( *(char **)(v29 + 8) != v32 || (char *)*v33 != v32 )
          goto LABEL_173;
        *v33 = v29;
        *(_QWORD *)(v29 + 8) = v33;
        *(_QWORD *)(a2 + 312) -= *((_QWORD *)v32 + 6);
        v34 = *((_DWORD *)v32 + 14);
        if ( (v34 & 0x20) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
          v55 = *(_QWORD *)(a2 + 328) - *((_QWORD *)v32 + 6);
          *(_QWORD *)(a2 + 328) = v55;
          if ( v55 < *(_QWORD *)(a2 + 8376) )
            *(_QWORD *)(a2 + 8376) = v55;
          v56 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6432) - (v55 >> 8) - v55;
          if ( v56 <= 0 )
            v56 = 0LL;
          do
          {
            v57 = *(_QWORD *)(a2 + 8408);
            v58 = v57;
            if ( v56 < v57 )
              v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v56, v57);
          }
          while ( v58 != v57 );
          do
          {
            v59 = *(_QWORD *)(a2 + 8416);
            v60 = v59;
            if ( v56 > v59 )
              v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v56, v59);
          }
          while ( v60 != v59 );
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
          v34 = *((_DWORD *)v32 + 14);
          v25 = v84;
          v24 = (__int64)v88;
        }
        if ( (v34 & 2) == 0 )
        {
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v32 + 16));
          *((_DWORD *)v32 + 14) |= 2u;
        }
        if ( v32 != (char *)(a2 + 1688) && v32 != (char *)(a2 + 1624) )
          ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v32);
        v32 = v90;
LABEL_94:
        v31 = (char *)(a2 + 1608);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v29, &verfysup_c1991, a2);
        v31 = (char *)(a2 + 1608);
      }
LABEL_98:
      if ( *(char **)v31 != v31 )
      {
        NtfsIncrementCloseCounts(v29, v24, 1, 1);
        *(_DWORD *)(v24 + 496) |= 0x8000000u;
        NtfsWakeupDeallocatedClustersWaiters(a2, 0LL);
        NtfsReleaseFcbEx(a1, (__int64)v25, 0);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        KeInitializeEvent((PRKEVENT)(a2 + 1552), SynchronizationEvent, 0);
        _InterlockedAdd((volatile signed __int32 *)(a2 + 1540), 1u);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 1536), 0) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v36, &verfysup_c2092, a2);
          }
          KeWaitForSingleObject((PVOID)(a2 + 1552), Executive, 0, 0, 0LL);
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v36, &verfysup_c2109, a2);
        }
        *(_BYTE *)(a2 + 1544) = 1;
        v24 = (__int64)v88;
        v25 = v84;
        NtfsAcquireExclusiveFcb(a1, (__int64)v84, (__int64)v88, 1);
        *(_BYTE *)(a2 + 1544) = 0;
      }
      goto LABEL_50;
    }
    ExReleasePushLockEx(v20, 0LL);
LABEL_31:
    ;
  }
  while ( ProcessImageFileName );
  *(_QWORD *)(a2 + 32) = 0LL;
  NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  v22 = *(unsigned int *)(a2 + 4888);
  if ( *(_DWORD *)(a2 + 260) == (_DWORD)v22 && *(_QWORD *)(a2 + 216) && (*(_DWORD *)(a2 + 572) & 8) == 0 )
  {
    memset(&Event, 0, sizeof(Event));
    IoStatus = 0LL;
    KeInitializeEvent(&Event.Event, SynchronizationEvent, 0);
    v23 = a4;
    if ( a4 )
    {
      v61 = *(SECTION_OBJECT_POINTERS **)(*(_QWORD *)(a2 + 216) + 40LL);
      if ( v61 )
        CcFlushCache(v61, 0LL, 0, &IoStatus);
    }
    CcUninitializeCacheMap(*(PFILE_OBJECT *)(a2 + 216), &NtfsLarge0, &Event);
    KeWaitForSingleObject(&Event.Event, Executive, 0, 0, 0LL);
    *(_DWORD *)(a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(a2 + 216));
  }
  else
  {
    v23 = a4;
  }
  v91 = (_QWORD *)(a2 + 4);
  if ( (*(_DWORD *)(a2 + 4) & 0x8010000) == 0x10000 )
  {
    v77 = 0;
    v89 = *(_DWORD *)(a1 + 20);
    v77 = 0;
    NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(a2 + 224), 0x74804u, 0, &v77, 1u, 0LL, 0, 0LL);
    ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x10000);
  }
  if ( a3 && (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    NtfsPerformDismountOnVcbNonpaged(v22, a2, (_QWORD *)P[0]);
  if ( dword_1C00A30A4 )
  {
    if ( (unsigned __int8)(byte_1C00A30A8 - 1) <= 2u
      || (qword_1C00A3090 & 0x8000000) == 0
      || (v68 = 1, (qword_1C00A3098 & 0x8000000) != qword_1C00A3098) )
    {
      v68 = 0;
    }
    if ( v68 && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      *(_OWORD *)P = 0LL;
      v69 = *(_QWORD *)(a2 + 248);
      if ( v69 )
      {
        v70 = *(_WORD *)(v69 + 6);
        if ( v70 > 0x40u || (v70 & 1) != 0 )
          v70 = 0;
        LOWORD(P[0]) = v70;
        if ( v70 )
          P[1] = (PVOID)(v69 + 32);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) != 0 )
      {
        v71 = *(unsigned __int16 *)(a2 + 7920) >> 1;
        v75 = *(_QWORD *)(a2 + 7928);
        LODWORD(v74) = v71;
        LODWORD(Timeout) = LOWORD(P[0]) >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v71, &verfysup_c2448, a1, a2, Timeout, P[1], v74, v75);
      }
    }
  }
  if ( v78 && !v23 )
  {
    v98 = 0LL;
    *(_OWORD *)P = 0LL;
    v77 = 0;
    LOWORD(v80) = 0;
    v81 = 0LL;
    Process = 0LL;
    ProcessImageFileName = byte_1C0072BD8;
    v62 = *(_QWORD *)(a2 + 248);
    if ( v62 )
    {
      v63 = *(unsigned __int16 *)(v62 + 6);
      if ( (unsigned __int16)v63 > 0x40u || (v63 & 1) != 0 )
        v63 = 0;
      LOWORD(v63) = (unsigned __int16)v63 >> 1;
      LODWORD(v80) = v63;
      v81 = v62 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v62, v21)) != 0LL )
    {
      v98 = *ActivityIdThread;
      v97 = (const GUID *)&v98;
    }
    else
    {
      v97 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)P, (__int64)&v77);
    if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 496), &Process) >= 0 )
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      v65 = *(_DWORD *)(a2 + 6724);
      if ( (unsigned int)(v65 - 1) > 0x12 )
        LOBYTE(v65) = 0;
      v66 = *(unsigned __int16 *)(a2 + 6776) >> 1;
      McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pqss_EtwWriteTransfer(
        v66,
        &DISMOUNT_COMPLETE,
        v97,
        a2 + 7888,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        v80,
        v81,
        *(_WORD *)(a2 + 7920) >> 1,
        *(_QWORD *)(a2 + 7928),
        a2 + 7872,
        *(unsigned __int16 *)(a2 + 6728) >> 1,
        *(_QWORD *)(a2 + 6736),
        *(unsigned __int16 *)(a2 + 6744) >> 1,
        *(_QWORD *)(a2 + 6752),
        *(unsigned __int16 *)(a2 + 6760) >> 1,
        *(_QWORD *)(a2 + 6768),
        v66,
        *(_QWORD *)(a2 + 6784),
        v65,
        *(unsigned __int16 *)(a2 + 6792) >> 1,
        *(_QWORD *)(a2 + 6800),
        a2,
        *(_DWORD *)(a1 + 496),
        ProcessImageFileName,
        NtfsDismountReasonMapping[v86]);
    }
    if ( v77 )
      ExFreePoolWithTag(P[1], 0);
    if ( Process )
      ObfDereferenceObject(Process);
  }
}
