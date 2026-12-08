/*
 * XREFs of ExpWorkerFactoryCheckCreate
 * Callers:
 *     ExpWorkerFactoryDeferredThreadCreation
 *     ExpWorkerFactoryManagerThread
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     ExpCheckThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpSetWorkerFactoryDeferredCreateTimer
 *     ExpWorkerFactoryCreateThread
 *     KeAcquireInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ExpWorkerFactoryCheckCreate(__int64 *ListEntry, PKLOCK_QUEUE_HANDLE LockHandle, char a3)
{
  PKLOCK_QUEUE_HANDLE v4; // rdi
  signed __int32 v6; // r14d
  _SLIST_ENTRY *v7; // r8
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v9; // rdx
  _SLIST_ENTRY *v10; // rax
  __int64 Next; // rax
  unsigned __int64 OldIrql; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v14; // r11
  __int64 v15; // rcx
  unsigned int *v16; // rdx
  unsigned int *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned __int64 v20; // rbp
  int Thread; // ebp
  unsigned int v22; // ecx
  __int64 Lock; // rcx
  unsigned int v24; // ecx
  char v25; // bp
  unsigned __int64 v26; // rbx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned __int8 v29; // al
  bool v30; // cf
  struct _KPRCB *CurrentPrcb; // r9
  int v32; // eax
  _DWORD *v33; // r8
  bool v34; // zf
  unsigned int v35; // ecx
  unsigned __int8 v36; // cl
  struct _KPRCB *v37; // r10
  _DWORD *v38; // r9
  int v39; // eax
  unsigned __int8 v40; // cl
  struct _KPRCB *v41; // r9
  int v42; // eax
  _DWORD *v43; // r8
  unsigned __int8 v44; // cl
  unsigned __int8 v45; // cl
  int v46; // eax
  _DWORD *v47; // r8
  signed __int32 v48[8]; // [rsp+0h] [rbp-58h] BYREF
  __int128 v49; // [rsp+20h] [rbp-38h] BYREF
  __int64 v50; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = LockHandle;
  v49 = 0LL;
  v50 = 0LL;
  v6 = 2;
  if ( !LockHandle )
  {
    v7 = (_SLIST_ENTRY *)ListEntry[2];
    v4 = (PKLOCK_QUEUE_HANDLE)&v49;
    *((_QWORD *)&v49 + 1) = v7;
    *(_QWORD *)&v49 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v14) = 4;
      }
      else
      {
        v14 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v14;
    }
    LOBYTE(v50) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v49, (volatile __int64 *)v7);
    }
    else
    {
      v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v7, (__int64)&v49);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)&v49, v9);
      }
    }
  }
  if ( a3 )
  {
    v27 = *((_DWORD *)ListEntry + 102);
    if ( (((unsigned __int8)v27 | (unsigned __int8)((v27 | (v27 >> 6)) >> 2)) & 0x30) == 0 && (v27 & 0x100) == 0 )
    {
      KxReleaseQueuedSpinLock((signed __int64)v4);
      OldIrql = v4->OldIrql;
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_14;
      }
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v29 > 0xFu || (unsigned __int8)OldIrql > 0xFu )
      {
        goto LABEL_14;
      }
      v30 = v29 < 2u;
      goto LABEL_77;
    }
  }
  if ( *((_DWORD *)ListEntry + 100)
    || *((_DWORD *)ListEntry + 96) >= *((_DWORD *)ListEntry + 95)
    || (v10 = (_SLIST_ENTRY *)ListEntry[2], *((_DWORD *)&v10[1].Next + 3))
    || (v15 = *((_QWORD *)&v10->Next + 1), !*(_DWORD *)(v15 + 4)) && !*((_DWORD *)&v10[1].Next + 2) )
  {
    *((_DWORD *)ListEntry + 102) &= 0xFFFFCE0F;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)v4, retaddr);
      goto LABEL_13;
    }
    _m_prefetchw(v4);
    Next = (__int64)v4->LockQueue.Next;
    if ( !v4->LockQueue.Next )
    {
      if ( v4 == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)v4->LockQueue.Lock,
                                        0LL,
                                        (signed __int64)v4) )
      {
        goto LABEL_13;
      }
      Next = KxWaitForLockChainValid((__int64 *)v4);
    }
    v4->LockQueue.Next = 0LL;
    Lock = (__int64)v4->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), Lock)) & 4) != 0 )
    {
      _InterlockedOr(v48, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_13:
    OldIrql = v4->OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_14;
    }
    v45 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_14;
    }
    if ( v45 > 0xFu )
    {
      goto LABEL_14;
    }
    if ( (unsigned __int8)OldIrql > 0xFu )
    {
      goto LABEL_14;
    }
    if ( v45 < 2u )
    {
      goto LABEL_14;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v46 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
    v47 = CurrentPrcb->SchedulerAssist;
    v34 = (v46 & v47[5]) == 0;
    v47[5] &= v46;
    if ( !v34 )
    {
      goto LABEL_14;
    }
    goto LABEL_107;
  }
  v16 = (unsigned int *)(ListEntry + 51);
  if ( !a3 || (*v16 & 0xC0) != 0x80 )
  {
    v17 = (unsigned int *)(ListEntry + 51);
    if ( *(_DWORD *)(v15 + 40) >= (unsigned int)KeNumberProcessors_0 )
    {
      v24 = *v16;
      if ( (*v16 & 0xC0) == 0 )
      {
        v6 = 3;
        v22 = v24 & 0xFFFFFF3F | 0x40;
        *v16 = v22;
        goto LABEL_47;
      }
      if ( (v24 & 0xC0) == 0x40 && a3 )
      {
        v22 = v24 & 0xFFFFFF3F | 0x80;
        *v16 = v22;
        goto LABEL_47;
      }
LABEL_59:
      KxReleaseQueuedSpinLock((signed __int64)v4);
      OldIrql = v4->OldIrql;
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_14;
      }
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v44 > 0xFu || (unsigned __int8)OldIrql > 0xFu )
      {
        goto LABEL_14;
      }
      v30 = v44 < 2u;
LABEL_77:
      if ( v30 )
      {
        goto LABEL_14;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)OldIrql + 1));
      v33 = CurrentPrcb->SchedulerAssist;
      v34 = (v32 & v33[5]) == 0;
      v33[5] &= v32;
      if ( !v34 )
      {
        goto LABEL_14;
      }
LABEL_107:
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
LABEL_14:
      __writecr8(OldIrql);
      return;
    }
  }
  v17 = (unsigned int *)(ListEntry + 51);
  if ( !a3 || (*v16 & 0x30) != 0x20 )
  {
    if ( ExpCheckThreadHistory((__int64)ListEntry) )
    {
      v28 = *v17;
      if ( (*v17 & 0x30) == 0 )
      {
        v6 = 3;
        v22 = v28 & 0xFFFFFFCF | 0x10;
        *v17 = v22;
        goto LABEL_47;
      }
      if ( (v28 & 0x30) == 0x10 && a3 )
      {
        v22 = v28 & 0xFFFFFFCF | 0x20;
        *v17 = v22;
        goto LABEL_47;
      }
      goto LABEL_59;
    }
    if ( !a3 )
    {
      goto LABEL_27;
    }
  }
  if ( (*v17 & 0x3000) != 0x2000 )
  {
LABEL_27:
    v18 = *((_DWORD *)ListEntry + 99);
    if ( v18 && *((_DWORD *)ListEntry + 96) > v18 )
    {
      v35 = *v17;
      if ( (*v17 & 0x3000) == 0 )
      {
        v6 = 3;
        v22 = v35 & 0xFFFFCFFF | 0x1000;
        *v17 = v22;
        goto LABEL_47;
      }
      if ( (*v17 & 0x3000) == 0x1000 && a3 )
      {
        v22 = v35 & 0xFFFFCFFF | 0x2000;
        *v17 = v22;
        goto LABEL_47;
      }
      goto LABEL_59;
    }
  }
  if ( (*v17 & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode(ListEntry);
  }
  v19 = *v17;
  ++*((_DWORD *)ListEntry + 100);
  *v17 = v19 & 0xFFFFCE0F;
  KxReleaseQueuedSpinLock((signed __int64)v4);
  v20 = v4->OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v36 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v36 >= 2u )
    {
      v37 = KeGetCurrentPrcb();
      v38 = v37->SchedulerAssist;
      v39 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
      v34 = (v39 & v38[5]) == 0;
      v38[5] &= v39;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v37);
      }
    }
  }
  __writecr8(v20);
  Thread = ExpWorkerFactoryCreateThread((__int64)ListEntry);
  if ( Thread < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)ListEntry[2], v4);
    --*((_DWORD *)ListEntry + 100);
    if ( Thread != -1073741558 && Thread != -1073741814 && Thread != -1073741582 && Thread != -1073741823 )
    {
      *v17 |= 0x100u;
      v6 = 1;
      v22 = *v17;
LABEL_47:
      v25 = 0;
      if ( (v22 & 8) == 0 )
      {
        v25 = 1;
        *v17 = v22 | 8;
      }
      KxReleaseQueuedSpinLock((signed __int64)v4);
      v26 = v4->OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && (unsigned __int8)v26 <= 0xFu && v40 >= 2u )
        {
          v41 = KeGetCurrentPrcb();
          v42 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
          v43 = v41->SchedulerAssist;
          v34 = (v42 & v43[5]) == 0;
          v43[5] &= v42;
          if ( v34 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v41);
          }
        }
      }
      __writecr8(v26);
      if ( v25 )
      {
        ObfReferenceObjectWithTag(ListEntry, 'tlfD');
        RtlpInterlockedPushEntrySList(&ExpWorkerFactoryThreadCreationList, (PSLIST_ENTRY)ListEntry);
      }
      ExpSetWorkerFactoryDeferredCreateTimer(v6);
      return;
    }
    goto LABEL_59;
  }
}
