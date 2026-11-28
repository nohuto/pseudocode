/*
 * XREFs of NtfsAddNtfsMcbEntry @ 0x1C001E260
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsAddBadCluster @ 0x1C0205328 (NtfsAddBadCluster.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C02575D4 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInsertNewRange @ 0x1C0027F00 (NtfsInsertNewRange.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppiii_EtwWriteTransfer @ 0x1C0056DE8 (McTemplateU0ppiii_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsAddNtfsMcbEntry(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        unsigned __int64 a4,
        char a5,
        unsigned __int8 a6)
{
  LONGLONG v7; // r10
  __int64 v10; // rcx
  BOOLEAN v11; // si
  __int64 v12; // rdi
  LONGLONG v13; // r8
  unsigned __int64 v14; // r13
  unsigned int v15; // eax
  unsigned int v16; // r9d
  __int64 v17; // r11
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned __int64 v22; // r14
  NTSTATUS v23; // eax
  _QWORD *v24; // r14
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v28; // rcx
  __int128 *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v35; // [rsp+20h] [rbp-A8h]
  unsigned int v36; // [rsp+44h] [rbp-84h]
  _QWORD *v37; // [rsp+48h] [rbp-80h]
  PVOID Entry; // [rsp+50h] [rbp-78h]
  __int64 v39; // [rsp+60h] [rbp-68h]
  __int64 v40; // [rsp+68h] [rbp-60h]
  LONGLONG v41; // [rsp+70h] [rbp-58h]
  _QWORD *v42; // [rsp+78h] [rbp-50h]
  __int64 v43; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+88h] [rbp-40h]
  unsigned __int64 i; // [rsp+90h] [rbp-38h]
  __int64 v46; // [rsp+98h] [rbp-30h]

  v7 = a3;
  v10 = 0LL;
  Entry = 0LL;
  v43 = 0LL;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(0, a2, *(_QWORD *)a1, a1, a2, a3, a4);
    v7 = a3;
    v10 = 0LL;
  }
  if ( !a5 )
  {
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
    v7 = a3;
    v10 = 0LL;
  }
  v12 = a2;
  v44 = a2;
  v13 = v7;
  v41 = v7;
  v14 = a4;
  for ( i = a4; ; i = v14 )
  {
    if ( v12 >= (__int64)(a2 + a4) )
    {
LABEL_20:
      v11 = 1;
      goto LABEL_73;
    }
    v15 = 0;
    v10 = (unsigned int)(*(_DWORD *)(a1 + 12) - 1);
    while ( 1 )
    {
      while ( 1 )
      {
        v16 = ((unsigned int)v10 + v15) >> 1;
        v36 = v16;
        v17 = 32LL * v16;
        v39 = v17;
        v18 = *(_QWORD *)(a1 + 24);
        v19 = *(_QWORD *)(v17 + v18);
        v40 = v19;
        if ( v19 <= v12 || !v16 )
          break;
        v10 = v16 - 1;
      }
      if ( *(_QWORD *)(v17 + v18 + 8) >= v12 || v16 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v15 = v16 + 1;
    }
    v37 = *(_QWORD **)(v17 + v18 + 16);
    v46 = *(_QWORD *)(v17 + v18);
    if ( !v37 )
    {
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        v24 = (_QWORD *)(v18 + 32);
        v37 = (_QWORD *)(v18 + 32);
        v42 = (_QWORD *)(v18 + 32);
      }
      else
      {
        if ( *(_WORD *)(a1 + 10) == 1 )
          v26 = ExAllocateFromPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
        else
          v26 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
        v37 = v26;
        v24 = v26;
        v42 = v26;
        Entry = v26;
        if ( !v26 )
          goto LABEL_73;
        v17 = v39;
      }
      v24[3] = a1;
      v24[4] = v17 + *(_QWORD *)(a1 + 24);
      v11 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v24 + 5), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
      if ( !v11 )
        goto LABEL_73;
      if ( PoolType == PagedPool )
      {
        if ( KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
        {
          if ( *(_WORD *)(a1 + 10) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
          {
            v24[1] = 0LL;
          }
          else
          {
            v24 = v42;
            v37 = v42;
            v42[2] = MEMORY[0xFFFFF78000000320];
            v25 = (_QWORD *)qword_1C00A7A28;
            if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
              __fastfail(3u);
            *v42 = &NtfsMcbLruQueue;
            v42[1] = v25;
            *v25 = v42;
            qword_1C00A7A28 = (__int64)v42;
            ++NtfsMcbCurrentLevel;
            v12 = v44;
            v14 = i;
            v40 = v46;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + v39 + 16) = v24;
          Entry = 0LL;
          if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
            && !NtfsMcbCleanupInProgress
            && !NtfsMcbCleanupDelayed )
          {
            NtfsMcbCleanupInProgress = 1;
            NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
            NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
            NtfsMcbWorkItem.List.Flink = 0LL;
            ActivityIdThread = (__int128 *)IoGetActivityIdThread(v39);
            if ( ActivityIdThread )
            {
              xmmword_1C00A7A68 = *ActivityIdThread;
              v29 = &xmmword_1C00A7A68;
              NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C00A7A68;
            }
            else
            {
              v29 = 0LL;
              NtfsMcbWorkItemActivityId = 0LL;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            {
              v35 = 6;
              McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, v29);
            }
            ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          v17 = v39;
          goto LABEL_32;
        }
        v24[1] = 0LL;
        ExpInterlockedPushEntrySList(&NtfsUnchainedMcbQueue, (PSLIST_ENTRY)v24);
        v10 = 0LL;
      }
      else
      {
        v10 = 0LL;
        v24[1] = 0LL;
      }
      v17 = v39;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + v39 + 16) = v24;
      Entry = 0LL;
LABEL_32:
      v13 = v41;
      v19 = v40;
    }
    if ( a3 == -1 )
      goto LABEL_20;
    v20 = v12 + v14 - 1;
    v21 = *(_QWORD *)(a1 + 24);
    if ( v20 > *(_QWORD *)(v21 + v17 + 8) && v36 + 1 == *(_DWORD *)(a1 + 12) )
    {
      v43 = *(_QWORD *)(v21 + v17 + 8);
      *(_QWORD *)(v21 + v17 + 8) = v20;
      v21 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v20 = *(_QWORD *)(v21 + v17 + 8);
    }
    v22 = v20 - v12 + 1;
    if ( v22 > v14 )
      v22 = v14;
    if ( v20 - v19 < 0xFFFFFFFFLL )
      break;
    v30 = *(_QWORD *)(*(_QWORD *)a1 + 480LL);
    if ( v30 )
    {
      v31 = *(_QWORD *)(v17 + v21);
      if ( v31 < *(_QWORD *)(v30 + 64) )
        *(_QWORD *)(v30 + 64) = v31;
      v32 = *(_QWORD *)(*(_QWORD *)a1 + 480LL);
      v33 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v17 + 8);
      if ( v33 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = v33;
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v37 + 5)) )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v43 + 1, v36, 0LL) )
        goto LABEL_73;
    }
    else if ( v12 == v40 )
    {
      if ( !(unsigned __int8)NtfsInsertNewRange(a1, v40 + 0xFFFFFFFFLL, v36, 0LL) )
        goto LABEL_73;
    }
    else if ( !(unsigned __int8)NtfsInsertNewRange(a1, v12, v36, 0LL) )
    {
      goto LABEL_73;
    }
    v10 = 0LL;
    v22 = 0LL;
LABEL_19:
    v12 += v22;
    v44 = v12;
    v13 = v22 + v41;
    v41 += v22;
    v14 -= v22;
  }
  v23 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v37 + 5), v12 - v19, v13, v22);
  if ( v23 >= 0 )
  {
    v10 = 0LL;
    goto LABEL_19;
  }
  v10 = a6;
  if ( v23 != -1073741670 )
    v10 = 0LL;
  a6 = v10;
  v11 = 0;
LABEL_73:
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( Entry )
  {
    if ( *(_WORD *)(a1 + 10) == 1 )
      ExFreeToPagedLookasideList(&NtfsPagedMcbEntryLookasideList, Entry);
    else
      ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, Entry);
  }
  if ( !v11 && a6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C064Au);
    ExRaiseStatus(-1073741670);
  }
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
    McTemplateU0pd_EtwWriteTransfer(v10, &mcbsup_c1613, a1, v11, v35);
  return v11;
}
