/*
 * XREFs of KeReleaseSemaphore
 * Callers:
 *     AlpcpDoPortCleanup
 *     FsRtlDeregisterUncProvider
 *     FsRtlpRegisterUncProvider
 *     IopAllocateBootResources
 *     IopInsertLegacyBusDeviceNode
 *     IopLegacyResourceAllocation
 *     IopUncacheInterfaceInformation
 *     NtReleaseKeyedEvent
 *     NtWaitForKeyedEvent
 *     PnpAllocateResources
 *     PnpReallocateResources
 *     PopSystemIrpCompletion
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     RtlRaiseStatus
 */

LONG __stdcall KeReleaseSemaphore(PRKSEMAPHORE Semaphore, KPRIORITY Increment, LONG Adjustment, BOOLEAN Wait)
{
  unsigned __int8 CurrentIrql; // r13
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // rdi
  LONG SignalState; // ecx
  LONG v11; // eax
  _KSEMAPHORE *Flink; // r12
  _KSEMAPHORE *v13; // rax
  __int64 v14; // rbx
  _KSEMAPHORE **v15; // rcx
  char v16; // al
  bool v17; // zf
  _KQUEUE *v19; // rdi
  LIST_ENTRY *p_WaitListHead; // r15
  unsigned __int8 v21; // cl
  _DWORD *v22; // r9
  __int64 v23; // rdx
  struct _KPRCB *v24; // r14
  __int64 CurrentThread; // rbp
  char IsThreadRunning; // al
  LONG v27; // r8d
  _KQUEUE **Blink; // rdx
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  struct _KPRCB *v33; // [rsp+80h] [rbp+8h]
  LONG v35; // [rsp+90h] [rbp+18h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v8) = 4;
    }
    else
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v33 = CurrentPrcb;
  KiAcquireKobjectLockSafe(&Semaphore->Header.Lock);
  SignalState = Semaphore->Header.SignalState;
  v35 = SignalState;
  v11 = SignalState + Adjustment;
  if ( SignalState + Adjustment > Semaphore->Limit || v11 < SignalState )
  {
    _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && CurrentIrql <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v17 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
  }
  Semaphore->Header.SignalState = v11;
  if ( !SignalState )
  {
    Flink = (_KSEMAPHORE *)Semaphore->Header.WaitListHead.Flink;
    while ( Flink != (_KSEMAPHORE *)&Semaphore->Header.WaitListHead )
    {
      v13 = *(_KSEMAPHORE **)&Flink->Header.Lock;
      v14 = (__int64)Flink;
      Flink = v13;
      v15 = *(_KSEMAPHORE ***)(v14 + 8);
      if ( v13->Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v14 || *v15 != (_KSEMAPHORE *)v14 )
      {
LABEL_45:
        __fastfail(3u);
      }
      *v15 = v13;
      v13->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v15;
      v16 = *(_BYTE *)(v14 + 16);
      switch ( v16 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v14, *(unsigned __int16 *)(v14 + 18), 0LL) )
          {
            v17 = Semaphore->Header.SignalState-- == 1;
            if ( v17 )
            {
              goto LABEL_17;
            }
          }
          break;
        case 2:
          *(_BYTE *)(v14 + 17) = 5;
          v19 = *(_KQUEUE **)(v14 + 24);
          *(_QWORD *)v14 = 0LL;
          p_WaitListHead = &v19->Header.WaitListHead;
          v21 = KeGetCurrentIrql();
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu )
          {
            v22 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v21 == 2 )
            {
              LODWORD(v23) = 4;
            }
            else
            {
              v23 = (-1LL << (v21 + 1)) & 4;
            }
            v22[5] |= v23;
          }
          v24 = KeGetCurrentPrcb();
          CurrentThread = (__int64)v24->CurrentThread;
          if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            IsThreadRunning = KeIsThreadRunning(v24->CurrentThread);
            EtwTraceEnqueueWork(CurrentThread, v14, IsThreadRunning);
          }
          KiAcquireKobjectLockSafe(&v19->Header.Lock);
          if ( p_WaitListHead->Flink == p_WaitListHead
            || v19->CurrentCount >= v19->MaximumCount
            || *(_KQUEUE **)(CurrentThread + 232) == v19 && *(_BYTE *)(CurrentThread + 643) == 15
            || !KiWakeQueueWaiter(v24, v19, v14) )
          {
            v27 = v19->Header.SignalState;
            v19->Header.SignalState = v27 + 1;
            Blink = (_KQUEUE **)v19->EntryListHead.Blink;
            if ( *Blink != (_KQUEUE *)&v19->EntryListHead )
            {
              goto LABEL_45;
            }
            *(_QWORD *)v14 = &v19->EntryListHead;
            *(_QWORD *)(v14 + 8) = Blink;
            *Blink = (_KQUEUE *)v14;
            v19->EntryListHead.Blink = (struct _LIST_ENTRY *)v14;
            if ( !v27 && p_WaitListHead->Flink != p_WaitListHead )
            {
              KiWakeOtherQueueWaiters((__int64)v24, (__int64)v19);
            }
          }
          else
          {
            *(_QWORD *)v14 = 0LL;
          }
          _InterlockedAnd(&v19->Header.Lock, 0xFFFFFF7F);
          v17 = Semaphore->Header.SignalState-- == 1;
          if ( v17 )
          {
            goto LABEL_17;
          }
          CurrentPrcb = v33;
          break;
        case 4:
          *(_BYTE *)(v14 + 17) = 5;
          Semaphore->Header.SignalState = 0;
          KiInsertQueueDpc(*(_QWORD *)(v14 + 24), (__int64)Semaphore, v14, 0LL, 0);
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v14, 256LL, 0LL);
          break;
      }
    }
  }
LABEL_17:
  _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(v33, Wait != 0 ? 3 : 0, (_PROCESSOR_NUMBER)1, Increment, CurrentIrql);
  return v35;
}
