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

void __fastcall ExpWorkerFactoryCheckCreate(__int64 *ListEntry, __int128 *LockHandle, _SLIST_ENTRY *a3, __int64 a4)
{
  char v4; // bp
  __int128 *v5; // rdi
  signed __int32 v7; // r14d
  unsigned __int8 CurrentIrql; // dl
  _SLIST_ENTRY *v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _DWORD *SchedulerAssist; // r10
  __int64 v13; // r11
  __int64 v14; // rcx
  unsigned int *v15; // rdx
  unsigned int *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rbp
  int Thread; // ebp
  unsigned int v21; // ecx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  char v24; // bp
  unsigned __int64 v25; // rbx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned __int8 v28; // al
  bool v29; // cf
  struct _KPRCB *CurrentPrcb; // r9
  int v31; // eax
  _DWORD *v32; // r8
  bool v33; // zf
  unsigned int v34; // ecx
  unsigned __int8 v35; // cl
  struct _KPRCB *v36; // r10
  _DWORD *v37; // r9
  int v38; // eax
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r9
  int v41; // eax
  _DWORD *v42; // r8
  unsigned __int8 v43; // cl
  unsigned __int8 v44; // cl
  int v45; // eax
  _DWORD *v46; // r8
  signed __int32 v47[8]; // [rsp+0h] [rbp-58h] BYREF
  __int128 v48; // [rsp+20h] [rbp-38h] BYREF
  __int64 v49; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = (char)a3;
  v5 = LockHandle;
  v48 = 0LL;
  v49 = 0LL;
  v7 = 2;
  if ( !LockHandle )
  {
    a3 = (_SLIST_ENTRY *)ListEntry[2];
    v5 = &v48;
    *((_QWORD *)&v48 + 1) = a3;
    *(_QWORD *)&v48 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v13) = 4;
      }
      else
      {
        v13 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      a4 = (unsigned int)v13 | SchedulerAssist[5];
      SchedulerAssist[5] = a4;
    }
    LOBYTE(v49) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v48, (volatile __int64 *)a3);
    }
    else
    {
      LockHandle = (__int128 *)_InterlockedExchange64((volatile __int64 *)a3, (__int64)&v48);
      if ( LockHandle )
      {
        KxWaitForLockOwnerShip((__int64)&v48, LockHandle);
      }
    }
  }
  if ( v4 )
  {
    v26 = *((_DWORD *)ListEntry + 102);
    if ( (((unsigned __int8)v26 | (unsigned __int8)((v26 | (v26 >> 6)) >> 2)) & 0x30) == 0 && (v26 & 0x100) == 0 )
    {
      KxReleaseQueuedSpinLock((signed __int64)v5, (__int64)LockHandle, (__int64)a3, a4);
      v11 = *((unsigned __int8 *)v5 + 16);
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_14;
      }
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v28 > 0xFu || (unsigned __int8)v11 > 0xFu )
      {
        goto LABEL_14;
      }
      v29 = v28 < 2u;
      goto LABEL_77;
    }
  }
  if ( *((_DWORD *)ListEntry + 100)
    || *((_DWORD *)ListEntry + 96) >= *((_DWORD *)ListEntry + 95)
    || (v9 = (_SLIST_ENTRY *)ListEntry[2], *((_DWORD *)&v9[1].Next + 3))
    || (v14 = *((_QWORD *)&v9->Next + 1), !*(_DWORD *)(v14 + 4)) && !*((_DWORD *)&v9[1].Next + 2) )
  {
    *((_DWORD *)ListEntry + 102) &= 0xFFFFCE0F;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseQueuedSpinLockInstrumented((__int64 *)v5, retaddr, (__int64)a3, a4);
      goto LABEL_13;
    }
    _m_prefetchw(v5);
    v10 = *(_QWORD *)v5;
    if ( !*(_QWORD *)v5 )
    {
      if ( v5 == (__int128 *)_InterlockedCompareExchange64(
                               *((volatile signed __int64 **)v5 + 1),
                               0LL,
                               (signed __int64)v5) )
      {
        goto LABEL_13;
      }
      v10 = KxWaitForLockChainValid((__int64 *)v5);
    }
    *(_QWORD *)v5 = 0LL;
    v22 = *((_QWORD *)v5 + 1);
    if ( (((unsigned __int8)v22 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v10 + 8), v22)) & 4) != 0 )
    {
      _InterlockedOr(v47, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v10 + 8) >> 5) & 0x7F], 0LL));
    }
LABEL_13:
    v11 = *((unsigned __int8 *)v5 + 16);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_14;
    }
    v44 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
    {
      goto LABEL_14;
    }
    if ( v44 > 0xFu )
    {
      goto LABEL_14;
    }
    if ( (unsigned __int8)v11 > 0xFu )
    {
      goto LABEL_14;
    }
    if ( v44 < 2u )
    {
      goto LABEL_14;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
    v46 = CurrentPrcb->SchedulerAssist;
    v33 = (v45 & v46[5]) == 0;
    v46[5] &= v45;
    if ( !v33 )
    {
      goto LABEL_14;
    }
    goto LABEL_107;
  }
  v15 = (unsigned int *)(ListEntry + 51);
  if ( !v4 || (*v15 & 0xC0) != 0x80 )
  {
    v16 = (unsigned int *)(ListEntry + 51);
    if ( *(_DWORD *)(v14 + 40) >= (unsigned int)KeNumberProcessors_0 )
    {
      v23 = *v15;
      if ( (*v15 & 0xC0) == 0 )
      {
        v7 = 3;
        v21 = v23 & 0xFFFFFF3F | 0x40;
        *v15 = v21;
        goto LABEL_47;
      }
      if ( (v23 & 0xC0) == 0x40 && v4 )
      {
        v21 = v23 & 0xFFFFFF3F | 0x80;
        *v15 = v21;
        goto LABEL_47;
      }
LABEL_59:
      KxReleaseQueuedSpinLock((signed __int64)v5, (__int64)v15, (__int64)a3, a4);
      v11 = *((unsigned __int8 *)v5 + 16);
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_14;
      }
      v43 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v43 > 0xFu || (unsigned __int8)v11 > 0xFu )
      {
        goto LABEL_14;
      }
      v29 = v43 < 2u;
LABEL_77:
      if ( v29 )
      {
        goto LABEL_14;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v32 = CurrentPrcb->SchedulerAssist;
      v33 = (v31 & v32[5]) == 0;
      v32[5] &= v31;
      if ( !v33 )
      {
        goto LABEL_14;
      }
LABEL_107:
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
LABEL_14:
      __writecr8(v11);
      return;
    }
  }
  v16 = (unsigned int *)(ListEntry + 51);
  if ( !v4 || (*v15 & 0x30) != 0x20 )
  {
    if ( ExpCheckThreadHistory((__int64)ListEntry) )
    {
      v27 = *v16;
      if ( (*v16 & 0x30) == 0 )
      {
        v7 = 3;
        v21 = v27 & 0xFFFFFFCF | 0x10;
        *v16 = v21;
        goto LABEL_47;
      }
      if ( (v27 & 0x30) == 0x10 && v4 )
      {
        v21 = v27 & 0xFFFFFFCF | 0x20;
        *v16 = v21;
        goto LABEL_47;
      }
      goto LABEL_59;
    }
    if ( !v4 )
    {
      goto LABEL_27;
    }
  }
  if ( (*v16 & 0x3000) != 0x2000 )
  {
LABEL_27:
    v17 = *((_DWORD *)ListEntry + 99);
    if ( v17 && *((_DWORD *)ListEntry + 96) > v17 )
    {
      v34 = *v16;
      if ( (*v16 & 0x3000) == 0 )
      {
        v7 = 3;
        v21 = v34 & 0xFFFFCFFF | 0x1000;
        *v16 = v21;
        goto LABEL_47;
      }
      if ( (*v16 & 0x3000) == 0x1000 && v4 )
      {
        v21 = v34 & 0xFFFFCFFF | 0x2000;
        *v16 = v21;
        goto LABEL_47;
      }
      goto LABEL_59;
    }
  }
  if ( (*v16 & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode(ListEntry);
  }
  v18 = *v16;
  ++*((_DWORD *)ListEntry + 100);
  *v16 = v18 & 0xFFFFCE0F;
  KxReleaseQueuedSpinLock((signed __int64)v5, (__int64)v15, (__int64)a3, a4);
  v19 = *((unsigned __int8 *)v5 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu && (unsigned __int8)v19 <= 0xFu && v35 >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v37 = v36->SchedulerAssist;
      v38 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
      v33 = (v38 & v37[5]) == 0;
      v37[5] &= v38;
      if ( v33 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v36);
      }
    }
  }
  __writecr8(v19);
  Thread = ExpWorkerFactoryCreateThread((__int64)ListEntry);
  if ( Thread < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)ListEntry[2], (PKLOCK_QUEUE_HANDLE)v5);
    --*((_DWORD *)ListEntry + 100);
    if ( Thread != -1073741558 && Thread != -1073741814 && Thread != -1073741582 && Thread != -1073741823 )
    {
      *v16 |= 0x100u;
      v7 = 1;
      v21 = *v16;
LABEL_47:
      v24 = 0;
      if ( (v21 & 8) == 0 )
      {
        v24 = 1;
        *v16 = v21 | 8;
      }
      KxReleaseQueuedSpinLock((signed __int64)v5, (__int64)v15, (__int64)a3, a4);
      v25 = *((unsigned __int8 *)v5 + 16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v39 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && (unsigned __int8)v25 <= 0xFu && v39 >= 2u )
        {
          v40 = KeGetCurrentPrcb();
          v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v25 + 1));
          v42 = v40->SchedulerAssist;
          v33 = (v41 & v42[5]) == 0;
          v42[5] &= v41;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v40);
          }
        }
      }
      __writecr8(v25);
      if ( v24 )
      {
        ObfReferenceObjectWithTag(ListEntry, 'tlfD');
        RtlpInterlockedPushEntrySList(&ExpWorkerFactoryThreadCreationList, (PSLIST_ENTRY)ListEntry);
      }
      ExpSetWorkerFactoryDeferredCreateTimer(v7);
      return;
    }
    goto LABEL_59;
  }
}
