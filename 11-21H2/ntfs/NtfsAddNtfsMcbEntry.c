/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C001DDB0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C01FBBA4 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppiii_EtwWriteTransfer @ 0x1C0054310 (McTemplateU0ppiii_EtwWriteTransfer.c)
 *     NtfsInsertNewRange @ 0x1C005480C (NtfsInsertNewRange.c)
 */

BOOLEAN __fastcall NtfsAddNtfsMcbEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        unsigned __int8 a6)
{
  unsigned __int64 v6; // rdi
  LONGLONG v7; // r13
  signed __int64 v8; // r14
  _QWORD *v9; // rbx
  void *v10; // r15
  BOOLEAN v11; // si
  signed __int64 v12; // r12
  int v13; // eax
  unsigned int v14; // r10d
  __int64 v15; // rdx
  signed __int64 v16; // r11
  __int64 v17; // r13
  _QWORD *v18; // rdi
  signed __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // r14
  NTSTATUS v22; // eax
  _QWORD *v23; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v25; // rcx
  __int128 *v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  signed __int64 v34; // rdx
  unsigned int v36; // [rsp+44h] [rbp-84h]
  __int64 v37; // [rsp+50h] [rbp-78h]
  _QWORD *v38; // [rsp+60h] [rbp-68h]
  LONGLONG Lbn; // [rsp+68h] [rbp-60h]
  unsigned __int64 SectorCount; // [rsp+70h] [rbp-58h]
  __int64 v41; // [rsp+78h] [rbp-50h]
  signed __int64 v42; // [rsp+80h] [rbp-48h]
  __int64 v43; // [rsp+88h] [rbp-40h]
  __int64 v45; // [rsp+E0h] [rbp+18h]
  unsigned __int64 v46; // [rsp+E8h] [rbp+20h]

  v46 = a4;
  v45 = a3;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = 0LL;
  v41 = 0LL;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    McTemplateU0ppiii_EtwWriteTransfer((_DWORD)a1, a2, *a1, (_DWORD)a1, a2, a3, a4);
  if ( !a5 )
    ExAcquireAutoExpandPushLockExclusive(v9 + 4, 0LL);
  v12 = v8;
  v42 = v8;
  Lbn = v7;
  SectorCount = v6;
  while ( 1 )
  {
    if ( v12 >= (__int64)(v8 + v6) )
      goto LABEL_19;
    a1 = 0LL;
    a4 = (unsigned int)(*((_DWORD *)v9 + 3) - 1);
    v13 = *((_DWORD *)v9 + 3) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (unsigned int)(v13 + (_DWORD)a1) >> 1;
        v36 = v14;
        v15 = v9[3];
        a3 = 32LL * v14;
        v16 = *(_QWORD *)(a3 + v15);
        v37 = v16;
        if ( v16 <= v12 || !v14 )
          break;
        v13 = v14 - 1;
      }
      if ( *(_QWORD *)(a3 + v15 + 8) >= v12 || v14 == (_DWORD)a4 )
        break;
      a1 = (_QWORD *)(v14 + 1);
    }
    v17 = 32LL * ((unsigned int)(v13 + (_DWORD)a1) >> 1);
    v18 = *(_QWORD **)(v15 + v17 + 16);
    v43 = *(_QWORD *)(a3 + v15);
    if ( !v18 )
    {
      if ( *((_DWORD *)v9 + 4) == 1 )
      {
        v18 = (_QWORD *)(v15 + 32);
        v38 = (_QWORD *)(v15 + 32);
      }
      else
      {
        if ( *((_WORD *)v9 + 5) == 1 )
          v27 = ExAllocateFromNPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
        else
          v27 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
        v18 = v27;
        v38 = v27;
        v10 = v27;
        if ( !v27 )
          goto LABEL_71;
      }
      v18[3] = v9;
      v18[4] = v17 + v9[3];
      v11 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v18 + 5), (POOL_TYPE)*((unsigned __int16 *)v9 + 5), 0);
      if ( !v11 )
        goto LABEL_71;
      if ( PoolType == PagedPool )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          if ( *((_WORD *)v9 + 5) != 1 || (*(_DWORD *)(*v9 + 496LL) & 0x400000) != 0 )
          {
            v18[1] = 0LL;
          }
          else
          {
            v18 = v38;
            v38[2] = MEMORY[0xFFFFF78000000320];
            v23 = (_QWORD *)qword_1C00A3A48;
            if ( *(PVOID **)qword_1C00A3A48 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v38 = &NtfsMcbLruQueue;
            v38[1] = v23;
            *v23 = v38;
            qword_1C00A3A48 = (__int64)v38;
            ++NtfsMcbCurrentLevel;
            v12 = v42;
            v37 = v43;
          }
          *(_QWORD *)(v9[3] + v17 + 16) = v18;
          v10 = 0LL;
          if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
            && !NtfsMcbCleanupInProgress
            && !NtfsMcbCleanupDelayed )
          {
            NtfsMcbCleanupInProgress = 1;
            NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
            NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
            NtfsMcbWorkItem.List.Flink = 0LL;
            ActivityIdThread = (__int128 *)IoGetActivityIdThread((unsigned int)NtfsMcbCurrentLevel, 1LL);
            if ( ActivityIdThread )
            {
              xmmword_1C00A3A88 = *ActivityIdThread;
              v26 = &xmmword_1C00A3A88;
              NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C00A3A88;
            }
            else
            {
              v26 = 0LL;
              NtfsMcbWorkItemActivityId = 0LL;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
              McTemplateK0pq_EtwWriteTransfer(v25, &WORKITEM_QUEUE, v26, &NtfsMcbWorkItem, 6);
            ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
        else
        {
          v18[1] = 0LL;
          ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)v18);
          *(_QWORD *)(v9[3] + v17 + 16) = v18;
          v10 = 0LL;
        }
        v14 = v36;
        v16 = v37;
      }
      else
      {
        v18[1] = 0LL;
        *(_QWORD *)(v9[3] + v17 + 16) = v18;
        v10 = 0LL;
        v14 = v36;
        v16 = v37;
      }
    }
    if ( v45 == -1 )
    {
LABEL_19:
      v11 = 1;
      goto LABEL_71;
    }
    v19 = v12 + SectorCount - 1;
    v20 = v9[3];
    if ( v19 > *(_QWORD *)(v20 + v17 + 8) && v14 + 1 == *((_DWORD *)v9 + 3) )
    {
      v41 = *(_QWORD *)(v20 + v17 + 8);
      *(_QWORD *)(v20 + v17 + 8) = v19;
    }
    else
    {
      v19 = *(_QWORD *)(v20 + v17 + 8);
    }
    v21 = v19 - v12 + 1;
    if ( v21 > SectorCount )
      v21 = SectorCount;
    if ( v19 - v16 < 0xFFFFFFFFLL )
      break;
    v28 = *v9;
    v29 = *(_QWORD *)(*v9 + 480LL);
    v21 = 0LL;
    if ( v29 )
    {
      v30 = v9[3];
      v31 = *(_QWORD *)(v30 + v17);
      if ( v31 < *(_QWORD *)(v29 + 64) )
      {
        *(_QWORD *)(v29 + 64) = v31;
        v30 = v9[3];
        v28 = *v9;
      }
      v32 = *(_QWORD *)(v28 + 480);
      v33 = *(_QWORD *)(v30 + v17 + 8);
      if ( v33 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = v33;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 5)) )
    {
      v34 = v41 + 1;
    }
    else if ( v12 == v37 )
    {
      v34 = v37 + 0xFFFFFFFFLL;
    }
    else
    {
      v34 = v12;
    }
    if ( !(unsigned __int8)NtfsInsertNewRange(v9, v34, v36, 0LL) )
      goto LABEL_71;
LABEL_18:
    v12 += v21;
    v42 = v12;
    Lbn += v21;
    SectorCount -= v21;
    v6 = v46;
    v8 = a2;
  }
  v22 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v18 + 5), v12 - v16, Lbn, v21);
  if ( v22 >= 0 )
    goto LABEL_18;
  a1 = (_QWORD *)a6;
  if ( v22 != -1073741670 )
    a1 = 0LL;
  a6 = (unsigned __int8)a1;
  v11 = 0;
LABEL_71:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(v9 + 4, 0LL, a3, a4);
  if ( v10 )
  {
    if ( *((_WORD *)v9 + 5) == 1 )
      ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v10);
    else
      ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v10);
  }
  if ( !v11 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C064Au);
    ExRaiseStatus(-1073741670);
  }
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
    McTemplateU0pd_EtwWriteTransfer(a1, &mcbsup_c1613, v9, v11);
  return v11;
}
