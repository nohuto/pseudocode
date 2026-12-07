/*
 * XREFs of CcAsyncLazywriteWorkerMulti
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcFindNextWorkQueueEntry
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcFreeWorkQueueEntry
 *     CcQueueAsyncLazywriteCompletion
 *     CcRepostToSynchronousLazywriter
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindAsyncPreProcess
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

void __fastcall CcAsyncLazywriteWorkerMulti(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r13
  int v3; // edi
  _DWORD *v4; // rbx
  unsigned int v5; // edx
  ULONG v6; // r14d
  unsigned int v7; // r15d
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  const char *v10; // rcx
  KSPIN_LOCK *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _SLIST_ENTRY *NextWorkQueueEntry; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 OldIrql; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // r8
  __int64 Next; // r15
  char v32; // al
  char v33; // dl
  __int64 v34; // rcx
  unsigned __int64 v35; // rbx
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r10
  _DWORD *v38; // r9
  int v39; // eax
  __int64 v40; // rsi
  __int64 v41; // r13
  __int64 v42; // r12
  char v43; // al
  __int64 v44; // rdx
  __int64 v45; // r8
  void *v46; // rax
  unsigned int v47; // [rsp+50h] [rbp-B0h]
  int v48; // [rsp+54h] [rbp-ACh]
  unsigned int v49; // [rsp+58h] [rbp-A8h]
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v53; // [rsp+88h] [rbp-78h]
  PVOID Object[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v56[64]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v57[64]; // [rsp+300h] [rbp+200h] BYREF
  struct _KWAIT_BLOCK v58; // [rsp+500h] [rbp+400h] BYREF

  if ( !a1 )
  {
    return;
  }
  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = 3;
  v4 = *(_DWORD **)(a1 + 64);
  v49 = *(_DWORD *)(a1 + 40);
  v50 = v1;
  v51 = v2;
  v53 = v4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v49 )
  {
    return;
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Starting worker thread(tid-%x, %p)\n",
    KeGetCurrentThread()[1].CycleTime,
    *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
    v4[6],
    0,
    KeGetCurrentThread());
  memset(v56, 0, sizeof(v56));
  memset(v57, 0, sizeof(v57));
  v5 = v4[398];
  Object[1] = v4 + 294;
  Object[0] = (PVOID)(v2 + 328);
  v56[0] = (PVOID)(v2 + 328);
  if ( v5 >= 0x40 )
  {
    v5 = 63;
  }
  v6 = 1;
  v47 = v5;
  while ( 1 )
  {
    v7 = v6 - 1;
    if ( v6 - 1 < v5 && *(_QWORD *)(v2 + 312) != v2 + 312 )
    {
      break;
    }
    if ( v6 == 1 )
    {
      v8 = KeWaitForMultipleObjects(
             2u,
             Object,
             WaitAny,
             WrFreePage,
             0,
             0,
             &CcAsyncWriteBehindWaitTimeout,
             &WaitBlockArray);
      v9 = v8;
      if ( v8 == STATUS_TIMEOUT )
      {
        v3 = 3;
      }
      else if ( v8 )
      {
        if ( v8 == STATUS_WAIT_1 )
        {
          v3 = 2;
        }
      }
      else
      {
        v3 = 0;
      }
      v48 = v3;
      if ( !v3 )
      {
        goto LABEL_23;
      }
      if ( v3 != 1 )
      {
        if ( v3 != 2 )
        {
          goto LABEL_55;
        }
        v10 = "ExitEvent";
        goto LABEL_68;
      }
    }
    else
    {
      v9 = KeWaitForMultipleObjects(v6, v56, WaitAny, WrFreePage, 0, 0, 0LL, &v58);
      if ( !v9 )
      {
        break;
      }
      v3 = 1;
    }
    v5 = v47;
    if ( v9 < v6 )
    {
      _mm_lfence();
      v40 = v9;
      v41 = v57[v40];
      if ( !v41
        || (v42 = *(_QWORD *)(v41 + 16)) == 0
        || CcFlushCachePostProcessOneRange(*(_QWORD *)(v41 + 16))
        && (v43 = CcWriteBehindAsyncFlushOneRange(v42), v5 = v47, v43) )
      {
        v2 = v51;
      }
      else
      {
        v56[v9] = 0LL;
        v57[v9] = 0LL;
        CcQueueAsyncLazywriteCompletion(v41, 1, 1);
        if ( v9 < v7 )
        {
          v44 = v9 + 1;
          v45 = v7 - v9;
          v9 = v6 - 1;
          do
          {
            v56[v40++] = v56[v44];
            v46 = (void *)v57[v44];
            v44 = (unsigned int)(v44 + 1);
            v56[v40 + 63] = v46;
            --v45;
          }
          while ( v45 );
        }
        v2 = v51;
        --v6;
        v5 = v47;
        v56[v9] = 0LL;
        v57[v9] = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v51 + 352));
      }
LABEL_7:
      v1 = v50;
    }
  }
  v48 = 0;
LABEL_23:
  v11 = (KSPIN_LOCK *)(v1 + 832);
  KeAcquireInStackQueuedSpinLock(v11, &LockHandle);
  while ( *(_QWORD *)(v2 + 312) != v2 + 312 && v6 - 1 < v47 )
  {
    NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(v13, v2, (_QWORD *)(v2 + 312));
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v18, v19);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v25 = (v24 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v24;
        if ( v25 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( LODWORD(NextWorkQueueEntry[8].Next) == 4 )
    {
      KeSetEvent((PRKEVENT)NextWorkQueueEntry[1].Next, 0, 0);
      CcFreeWorkQueueEntry(NextWorkQueueEntry);
      goto LABEL_35;
    }
    v26 = CcWriteBehindAsyncPreProcess(
            (__int64)NextWorkQueueEntry,
            (__int64)(&NextWorkQueueEntry[3].Next + 1),
            (__int64)&NextWorkQueueEntry[2]);
    if ( v26 == 1 )
    {
      v30 = 0;
LABEL_42:
      v33 = 0;
      goto LABEL_46;
    }
    if ( v26 == 2 )
    {
      CcRepostToSynchronousLazywriter((__int64)NextWorkQueueEntry);
      goto LABEL_35;
    }
    Next = (__int64)NextWorkQueueEntry[1].Next;
    v32 = CcFlushCachePreProcess(Next, v27, v28, v29);
    *(_QWORD *)(Next + 96) = 0LL;
    if ( !v32 )
    {
      v30 = 1;
      goto LABEL_42;
    }
    if ( CcWriteBehindAsyncFlushOneRange(Next) )
    {
      v34 = v6++;
      v56[v34] = *(PVOID *)(Next + 72);
      v57[v34] = NextWorkQueueEntry;
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4LL * v49 + 352));
      goto LABEL_35;
    }
    v30 = 1;
    v33 = 1;
LABEL_46:
    CcQueueAsyncLazywriteCompletion((__int64)NextWorkQueueEntry, v33, v30);
LABEL_35:
    KeAcquireInStackQueuedSpinLock(v11, &LockHandle);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v14, v15);
  v35 = LockHandle.OldIrql;
  v3 = v48;
  if ( (_DWORD)KiIrqlFlags )
  {
    v36 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && LockHandle.OldIrql <= 0xFu && v36 >= 2u )
    {
      v37 = KeGetCurrentPrcb();
      v38 = v37->SchedulerAssist;
      v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v25 = (v39 & v38[5]) == 0;
      v38[5] &= v39;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v37);
      }
    }
  }
  __writecr8(v35);
LABEL_55:
  if ( v3 != 3 )
  {
    v5 = v47;
    goto LABEL_7;
  }
  v10 = "Inactivity";
LABEL_68:
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Exiting worker thread (tid-%x, %p) due to %s.\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    v53[6],
    0,
    KeGetCurrentThread(),
    v10);
}
