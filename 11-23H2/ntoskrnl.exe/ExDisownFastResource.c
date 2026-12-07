/*
 * XREFs of ExDisownFastResource
 * Callers:
 *     <none>
 * Callees:
 *     ExDisownFastResource2
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpRotateFastOwnerEntrySublistHead
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall ExDisownFastResource(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, __int64 a3)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v7; // r12d
  char v8; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *v10; // rcx
  struct _KTHREAD *SchedulerAssist; // r9
  unsigned __int8 v12; // r13
  __int64 v13; // rdx
  _BYTE *v14; // r14
  _QWORD *v15; // rdx
  struct _LIST_ENTRY *p_Blink; // rax
  struct _LIST_ENTRY *Blink; // rdi
  _BYTE *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  void *v25; // rdx
  __int64 v26; // r9
  struct _KTHREAD *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 *v32; // rax
  struct _LIST_ENTRY **v33; // rdi
  ULONG_PTR *v34; // rax
  _QWORD *v35; // r15
  volatile __int64 *v36; // rcx
  _QWORD *v37; // rdx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 *v45; // rax
  ULONG_PTR *v46; // rax
  struct _LIST_ENTRY **v47; // rdi
  unsigned __int8 v48; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v50; // r8
  int v51; // eax
  bool v52; // zf
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rcx
  __int64 *v57; // rax
  _QWORD *v58; // rcx
  unsigned int v59; // edi
  __int64 v60; // r8
  __int64 *v61; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rcx
  __int64 *v68; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v70[3]; // [rsp+48h] [rbp-28h] BYREF
  struct _KTHREAD *Object; // [rsp+A0h] [rbp+30h]

  v70[2] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFastResource2 )
  {
    return ExDisownFastResource2(BugCheckParameter2, a2);
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  v8 = 0;
  Object = CurrentThread;
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  v10 = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
  }
  if ( !CurrentIrql && (v10->MiscFlags & 0x400) == 0 && !v10->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  SchedulerAssist = *(struct _KTHREAD **)(a2 + 32);
  if ( SchedulerAssist != v10 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, a2, (ULONG_PTR)SchedulerAssist, 0LL);
  }
  if ( *(_QWORD *)(a2 + 24) != BugCheckParameter2 )
  {
    KeBugCheckEx(0x1C6u, 8uLL, BugCheckParameter2, a2, *(_QWORD *)(a2 + 24));
  }
  if ( (*(_BYTE *)(a2 + 17) & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, a2, 0LL, 0LL);
  }
  v12 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu )
  {
    SchedulerAssist = (struct _KTHREAD *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( v12 == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (v12 + 1)) & 4;
    }
    a3 = (unsigned int)v13 | HIDWORD(SchedulerAssist->Header.WaitListHead.Blink);
    HIDWORD(SchedulerAssist->Header.WaitListHead.Blink) = a3;
  }
  v14 = (_BYTE *)(a2 + 18);
  if ( *(char *)(BugCheckParameter2 + 26) < 0 && (!*v14 || *(_QWORD *)(a2 + 40) != a2 + 40) )
  {
    KeBugCheckEx(0x1C6u, 0x12uLL, BugCheckParameter2, 0LL, 0LL);
  }
  *(_BYTE *)(a2 + 17) |= 1u;
  v70[1] = (char *)CurrentThread + 1672;
  v70[0] = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v70, (volatile __int64 *)&CurrentThread[1].QueueListEntry);
  }
  else
  {
    v15 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&CurrentThread[1].QueueListEntry, (__int64)v70);
    if ( v15 )
    {
      KxWaitForLockOwnerShip((__int64)v70, v15);
    }
  }
  p_Blink = (struct _LIST_ENTRY *)&CurrentThread[1].QueueListEntry.Blink;
  Blink = CurrentThread[1].QueueListEntry.Blink;
  if ( Blink == p_Blink )
  {
LABEL_28:
    v18 = (_BYTE *)(a2 + 18);
    goto LABEL_29;
  }
  while ( Blink[1].Blink != (struct _LIST_ENTRY *)BugCheckParameter2 )
  {
    Blink = Blink->Flink;
    if ( Blink == p_Blink )
    {
      goto LABEL_28;
    }
  }
  v18 = (_BYTE *)(a2 + 18);
  if ( !Blink )
  {
LABEL_29:
    if ( *v18 )
    {
      v58 = (_QWORD *)(a2 + 40);
      if ( (_QWORD *)*v58 == v58 )
      {
        v59 = *(unsigned __int8 *)(a2 + 16);
        *v14 = 0;
        v60 = *(_QWORD *)a2;
        v61 = *(__int64 **)(a2 + 8);
        if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 && *v61 == a2 )
        {
          *v61 = v60;
          *(_QWORD *)(v60 + 8) = v61;
          *(_QWORD *)a2 = 0LL;
          *(_QWORD *)(a2 + 8) = 0LL;
          *v14 = 1;
          *(_QWORD *)(a2 + 48) = a2 + 40;
          *v58 = v58;
          Flink = p_Blink->Flink;
          if ( p_Blink->Flink->Blink == p_Blink )
          {
            *(_QWORD *)a2 = Flink;
            *(_QWORD *)(a2 + 8) = p_Blink;
            Flink->Blink = (struct _LIST_ENTRY *)a2;
            p_Blink->Flink = (struct _LIST_ENTRY *)a2;
            KxReleaseQueuedSpinLock((signed __int64)v70, (__int64)v61, v60, (__int64)SchedulerAssist);
            v8 = 1;
            if ( (_BYTE)v59 )
            {
              KeAbMarkCrossThreadReleasable(v63, (unsigned __int8 *)v59);
            }
            goto LABEL_53;
          }
        }
        goto LABEL_78;
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
      ExpRotateFastOwnerEntrySublistHead(BugCheckParameter2, a2, 0);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v64, v65, v66);
      v67 = *(_QWORD *)a2;
      v8 = 1;
      v68 = *(__int64 **)(a2 + 8);
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v68 != a2 )
      {
        goto LABEL_78;
      }
      *v68 = v67;
      *(_QWORD *)(v67 + 8) = v68;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    else
    {
      v19 = *(_QWORD *)a2;
      v20 = *(__int64 **)(a2 + 8);
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
      {
        goto LABEL_78;
      }
      if ( *v20 != a2 )
      {
        goto LABEL_78;
      }
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(BugCheckParameter2 + 96), &LockHandle);
      ++*(_DWORD *)(BugCheckParameter2 + 64);
      v23 = *(_QWORD **)(BugCheckParameter2 + 56);
      v24 = (_QWORD *)(a2 + 56);
      if ( *v23 != BugCheckParameter2 + 48 )
      {
        goto LABEL_78;
      }
      *v24 = BugCheckParameter2 + 48;
      *(_QWORD *)(a2 + 64) = v23;
      *v23 = v24;
      *(_QWORD *)(BugCheckParameter2 + 56) = v24;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v23, v21, v22);
      v8 = 1;
    }
    v26 = a2;
    v27 = Object;
    ExpAddFastOwnerEntryToThreadList((__int64)Object, v25, (void *)1, v26);
    KxReleaseQueuedSpinLock((signed __int64)v70, v28, v29, v30);
    goto LABEL_54;
  }
  if ( *v14 )
  {
    v35 = (_QWORD *)(a2 + 40);
    v36 = (volatile __int64 *)(BugCheckParameter2 + 96);
    if ( (_QWORD *)*v35 == v35 )
    {
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(BugCheckParameter2 + 96);
      LockHandle.LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(BugCheckParameter2 + 96));
      }
      else
      {
        v37 = (_QWORD *)_InterlockedExchange64(v36, (__int64)&LockHandle);
        if ( v37 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v37);
        }
      }
      --*(_DWORD *)(BugCheckParameter2 + 64);
      v38 = (_QWORD *)(a2 + 56);
      v39 = *(_QWORD *)(a2 + 56);
      v40 = *(__int64 **)(a2 + 64);
      if ( *(_QWORD *)(v39 + 8) != a2 + 56 )
      {
        goto LABEL_78;
      }
      if ( (_QWORD *)*v40 != v38 )
      {
        goto LABEL_78;
      }
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      *v38 = 0LL;
      *(_QWORD *)(a2 + 64) = 0LL;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v39, a3, (__int64)SchedulerAssist);
      *v14 = 0;
      v44 = *(_QWORD *)a2;
      v45 = *(__int64 **)(a2 + 8);
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v45 != a2 )
      {
        goto LABEL_78;
      }
      *v45 = v44;
      *(_QWORD *)(v44 + 8) = v45;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *v35 = 0LL;
      *(_QWORD *)(a2 + 48) = 0LL;
      v7 = *(unsigned __int8 *)(a2 + 16);
      *(_BYTE *)(a2 + 16) = 0;
    }
    else
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &LockHandle);
      ExpRotateFastOwnerEntrySublistHead(BugCheckParameter2, a2, 1);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v53, v54, v55);
      v56 = *(_QWORD *)a2;
      v57 = *(__int64 **)(a2 + 8);
      if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v57 != a2 )
      {
        goto LABEL_78;
      }
      *v57 = v56;
      *(_QWORD *)(v56 + 8) = v57;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    v46 = (ULONG_PTR *)Blink[3].Flink;
    v47 = &Blink[2].Blink;
    if ( (struct _LIST_ENTRY **)*v46 == v47 )
    {
      *(_QWORD *)a2 = v47;
      *(_QWORD *)(a2 + 8) = v46;
      *v46 = a2;
      v47[1] = (struct _LIST_ENTRY *)a2;
      KxReleaseQueuedSpinLock((signed __int64)v70, v41, v42, v43);
      v8 = 0;
      goto LABEL_53;
    }
LABEL_78:
    __fastfail(3u);
  }
  v31 = *(_QWORD *)a2;
  v32 = *(__int64 **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
  {
    goto LABEL_78;
  }
  if ( *v32 != a2 )
  {
    goto LABEL_78;
  }
  *v32 = v31;
  v33 = &Blink[2].Blink;
  *(_QWORD *)(v31 + 8) = v32;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v34 = (ULONG_PTR *)v33[1];
  if ( (struct _LIST_ENTRY **)*v34 != v33 )
  {
    goto LABEL_78;
  }
  *(_QWORD *)a2 = v33;
  *(_QWORD *)(a2 + 8) = v34;
  *v34 = a2;
  v33[1] = (struct _LIST_ENTRY *)a2;
  KxReleaseQueuedSpinLock((signed __int64)v70, (__int64)v15, a3, (__int64)SchedulerAssist);
LABEL_53:
  v27 = Object;
LABEL_54:
  if ( (_DWORD)KiIrqlFlags )
  {
    v48 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu && v12 <= 0xFu && v48 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v50 = CurrentPrcb->SchedulerAssist;
      v51 = ~(unsigned __int16)(-1LL << (v12 + 1));
      v52 = (v51 & v50[5]) == 0;
      v50[5] &= v51;
      if ( v52 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = v12;
  __writecr8(v12);
  if ( v8 )
  {
    result = ObfReferenceObjectWithTag(v27, 'tlfD');
  }
  if ( v7 )
  {
    return KeAbPostReleaseEx(BugCheckParameter2, v7);
  }
  return result;
}
