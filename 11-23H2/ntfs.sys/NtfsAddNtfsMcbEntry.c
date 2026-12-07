/*
 * XREFs of NtfsAddNtfsMcbEntry
 * Callers:
 *     NtfsAddBadCluster
 *     NtfsAllocateClustersPriv
 *     NtfsChangeVolumeSize
 *     NtfsEncryptDecryptOnline
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMountVolume
 *     NtfsPerformHotFix
 *     NtfsRestoreScbSnapshots
 *     NtfsShuffleFile
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppiii_EtwWriteTransfer
 *     NtfsInsertNewRange
 *     NtfsStatusTraceAndDebugInternal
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
  LPCGUID ActivityIdThread; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  const GUID *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v36; // [rsp+20h] [rbp-A8h]
  unsigned int v37; // [rsp+44h] [rbp-84h]
  _QWORD *v38; // [rsp+48h] [rbp-80h]
  PVOID Entry; // [rsp+50h] [rbp-78h]
  __int64 v40; // [rsp+60h] [rbp-68h]
  __int64 v41; // [rsp+68h] [rbp-60h]
  LONGLONG v42; // [rsp+70h] [rbp-58h]
  _QWORD *v43; // [rsp+78h] [rbp-50h]
  __int64 v44; // [rsp+80h] [rbp-48h]
  __int64 v45; // [rsp+88h] [rbp-40h]
  unsigned __int64 i; // [rsp+90h] [rbp-38h]
  __int64 v47; // [rsp+98h] [rbp-30h]

  v7 = a3;
  v10 = 0LL;
  Entry = 0LL;
  v44 = 0LL;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0ppiii_EtwWriteTransfer(0LL, a2, *(_QWORD *)a1, a1, a2, a3, a4);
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
  v45 = a2;
  v13 = v7;
  v42 = v7;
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
        v37 = v16;
        v17 = 32LL * v16;
        v40 = v17;
        v18 = *(_QWORD *)(a1 + 24);
        v19 = *(_QWORD *)(v17 + v18);
        v41 = v19;
        if ( v19 <= v12 || !v16 )
        {
          break;
        }
        v10 = v16 - 1;
      }
      if ( *(_QWORD *)(v17 + v18 + 8) >= v12 || v16 == *(_DWORD *)(a1 + 12) - 1 )
      {
        break;
      }
      v15 = v16 + 1;
    }
    v38 = *(_QWORD **)(v17 + v18 + 16);
    v47 = *(_QWORD *)(v17 + v18);
    if ( !v38 )
    {
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        v24 = (_QWORD *)(v18 + 32);
        v38 = (_QWORD *)(v18 + 32);
        v43 = (_QWORD *)(v18 + 32);
      }
      else
      {
        if ( *(_WORD *)(a1 + 10) == 1 )
        {
          v26 = ExAllocateFromPagedLookasideList(&NtfsPagedMcbEntryLookasideList);
        }
        else
        {
          v26 = ExAllocateFromNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList);
        }
        v38 = v26;
        v24 = v26;
        v43 = v26;
        Entry = v26;
        if ( !v26 )
        {
          goto LABEL_73;
        }
        v17 = v40;
      }
      v24[3] = a1;
      v24[4] = v17 + *(_QWORD *)(a1 + 24);
      v11 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v24 + 5), (POOL_TYPE)*(unsigned __int16 *)(a1 + 10), 0);
      if ( !v11 )
      {
        goto LABEL_73;
      }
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
            v24 = v43;
            v38 = v43;
            v43[2] = SharedUserData.TickCountQuad;
            v25 = (_QWORD *)qword_1C00A7A28;
            if ( *(PVOID **)qword_1C00A7A28 != &NtfsMcbLruQueue )
            {
              __fastfail(3u);
            }
            *v43 = &NtfsMcbLruQueue;
            v43[1] = v25;
            *v25 = v43;
            qword_1C00A7A28 = (__int64)v43;
            ++NtfsMcbCurrentLevel;
            v12 = v45;
            v14 = i;
            v41 = v47;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + v40 + 16) = v24;
          Entry = 0LL;
          if ( NtfsMcbCurrentLevel > (unsigned int)NtfsMcbHighWaterMark
            && !NtfsMcbCleanupInProgress
            && !NtfsMcbCleanupDelayed )
          {
            NtfsMcbCleanupInProgress = 1;
            NtfsMcbWorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsMcbCleanupLruQueue;
            NtfsMcbWorkItem.Parameter = &NtfsMcbWorkItem;
            NtfsMcbWorkItem.List.Flink = 0LL;
            ActivityIdThread = IoGetActivityIdThread();
            if ( ActivityIdThread )
            {
              xmmword_1C00A7A68 = (__int128)*ActivityIdThread;
              v30 = (const GUID *)&xmmword_1C00A7A68;
              NtfsMcbWorkItemActivityId = (__int64)&xmmword_1C00A7A68;
            }
            else
            {
              v30 = 0LL;
              NtfsMcbWorkItemActivityId = 0LL;
            }
            if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
            {
              LODWORD(v36) = 6;
              McTemplateK0pq_EtwWriteTransfer(v28, &WORKITEM_QUEUE, v30, v29, v36);
            }
            ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          v17 = v40;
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
      v17 = v40;
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + v40 + 16) = v24;
      Entry = 0LL;
LABEL_32:
      v13 = v42;
      v19 = v41;
    }
    if ( a3 == -1 )
    {
      goto LABEL_20;
    }
    v20 = v12 + v14 - 1;
    v21 = *(_QWORD *)(a1 + 24);
    if ( v20 > *(_QWORD *)(v21 + v17 + 8) && v37 + 1 == *(_DWORD *)(a1 + 12) )
    {
      v44 = *(_QWORD *)(v21 + v17 + 8);
      *(_QWORD *)(v21 + v17 + 8) = v20;
      v21 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v20 = *(_QWORD *)(v21 + v17 + 8);
    }
    v22 = v20 - v12 + 1;
    if ( v22 > v14 )
    {
      v22 = v14;
    }
    if ( v20 - v19 < 0xFFFFFFFFLL )
    {
      break;
    }
    v31 = *(_QWORD *)(*(_QWORD *)a1 + 480LL);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v17 + v21);
      if ( v32 < *(_QWORD *)(v31 + 64) )
      {
        *(_QWORD *)(v31 + 64) = v32;
      }
      v33 = *(_QWORD *)(*(_QWORD *)a1 + 480LL);
      v34 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v17 + 8);
      if ( v34 > *(_QWORD *)(v33 + 72) )
      {
        *(_QWORD *)(v33 + 72) = v34;
      }
    }
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v38 + 5)) )
    {
      if ( !NtfsInsertNewRange(a1, v44 + 1, v37, 0) )
      {
        goto LABEL_73;
      }
    }
    else if ( v12 == v41 )
    {
      if ( !NtfsInsertNewRange(a1, v41 + 0xFFFFFFFFLL, v37, 0) )
      {
        goto LABEL_73;
      }
    }
    else if ( !NtfsInsertNewRange(a1, v12, v37, 0) )
    {
      goto LABEL_73;
    }
    v10 = 0LL;
    v22 = 0LL;
LABEL_19:
    v12 += v22;
    v45 = v12;
    v13 = v22 + v42;
    v42 += v22;
    v14 -= v22;
  }
  v23 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v38 + 5), v12 - v19, v13, v22);
  if ( v23 >= 0 )
  {
    v10 = 0LL;
    goto LABEL_19;
  }
  v10 = a6;
  if ( v23 != STATUS_INSUFFICIENT_RESOURCES )
  {
    v10 = 0LL;
  }
  a6 = v10;
  v11 = 0;
LABEL_73:
  if ( !a5 )
  {
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  }
  if ( Entry )
  {
    if ( *(_WORD *)(a1 + 10) == 1 )
    {
      ExFreeToPagedLookasideList(&NtfsPagedMcbEntryLookasideList, Entry);
    }
    else
    {
      ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, Entry);
    }
  }
  if ( !v11 && a6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C064Au);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v10, &mcbsup_c1613, a1, v11);
  }
  return v11;
}
