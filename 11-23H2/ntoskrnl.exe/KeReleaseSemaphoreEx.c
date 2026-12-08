/*
 * XREFs of KeReleaseSemaphoreEx
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSignal
 *     AlpcpSignalPortAndUnlock
 *     IoRaiseInformationalHardError
 *     MiCheckForControlAreaDeletion
 *     MiQueuePageFileExtension
 *     NtReleaseSemaphore
 *     NtSignalAndWaitForSingleObject
 *     PnpDeviceCompletionQueueDispatchedEntryCompleted
 *     PnpProcessRebalance
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDispatchQuerySetIrp
 *     PopFxQueueWorkItem
 *     PopFxRequestWorkerInternal
 *     PopIrpWorker
 *     VslpEnterIumSecureMode
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCompleteDirectSwitchThread
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiSignalThread
 *     KiTryUnwaitThread
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 *     RtlRaiseStatus
 */

__int64 KeReleaseSemaphoreEx(_KSEMAPHORE *a1, int a2, int a3, ...)
{
  unsigned int v4; // ebp
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rdx
  struct _KPRCB *CurrentPrcb; // r13
  LONG SignalState; // r14d
  LONG v11; // eax
  _KSEMAPHORE *Flink; // r12
  _KSEMAPHORE *v13; // rax
  __int64 v14; // rdi
  _KSEMAPHORE **v15; // rcx
  char v16; // al
  __int64 v17; // r14
  char v18; // bp
  __int64 v19; // rbx
  bool v20; // zf
  char v21; // bl
  _KQUEUE *v22; // rbx
  LIST_ENTRY *p_WaitListHead; // r15
  unsigned __int8 v24; // cl
  _DWORD *v25; // r9
  __int64 v26; // rdx
  struct _KPRCB *v27; // r14
  __int64 CurrentThread; // rbp
  char IsThreadRunning; // al
  LONG v30; // r8d
  _KQUEUE **Blink; // rdx
  unsigned __int8 v33; // al
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  unsigned __int8 v37; // [rsp+30h] [rbp-58h]
  int v38; // [rsp+90h] [rbp+8h] BYREF
  int v39; // [rsp+98h] [rbp+10h]
  LONG v40; // [rsp+A0h] [rbp+18h]
  __int64 v41; // [rsp+A8h] [rbp+20h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+28h]
  LONG *v43; // [rsp+B8h] [rbp+30h]
  va_list va1; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _QWORD);
  v42 = va_arg(va1, _QWORD);
  v43 = va_arg(va1, LONG *);
  v39 = a2;
  v4 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v37 = CurrentIrql;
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
  LODWORD(v41) = 0;
  while ( _interlockedbittestandset(&a1->Header.Lock, 7u) )
  {
    do
    {
      KeYieldProcessorEx((__int64 *)va);
    }
    while ( (a1->Header.LockNV & 0x80u) != 0 );
  }
  SignalState = a1->Header.SignalState;
  v40 = SignalState;
  v11 = SignalState + a3;
  if ( SignalState + a3 > a1->Limit || v11 < SignalState )
  {
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && CurrentIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v20 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( (v42 & 8) != 0 )
    {
      RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
    }
    return 3221225543LL;
  }
  else
  {
    a1->Header.SignalState = v11;
    if ( !SignalState )
    {
      Flink = (_KSEMAPHORE *)a1->Header.WaitListHead.Flink;
      if ( Flink != (_KSEMAPHORE *)&a1->Header.WaitListHead )
      {
        while ( 1 )
        {
          v13 = *(_KSEMAPHORE **)&Flink->Header.Lock;
          v14 = (__int64)Flink;
          Flink = v13;
          v15 = *(_KSEMAPHORE ***)(v14 + 8);
          if ( v13->Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v14 || *v15 != (_KSEMAPHORE *)v14 )
          {
LABEL_57:
            __fastfail(3u);
          }
          *v15 = v13;
          v13->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v15;
          v16 = *(_BYTE *)(v14 + 16);
          switch ( v16 )
          {
            case 1:
              v17 = *(unsigned __int16 *)(v14 + 18);
              v18 = 0;
              v19 = *(_QWORD *)(v14 + 24);
              v38 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 64), 0LL) )
              {
                do
                {
                  KeYieldProcessorEx(&v38);
                }
                while ( *(_QWORD *)(v19 + 64) );
              }
              if ( *(_BYTE *)(v19 + 388) == 5 )
              {
                v18 = KiSignalThread(CurrentPrcb, v19, v17, v14);
              }
              *(_QWORD *)(v19 + 64) = 0LL;
              ++*(_BYTE *)(v14 + 17);
              if ( v18 )
              {
                v20 = a1->Header.SignalState-- == 1;
                if ( v20 )
                {
                  goto LABEL_26;
                }
              }
              break;
            case 2:
              *(_BYTE *)(v14 + 17) = 5;
              v22 = *(_KQUEUE **)(v14 + 24);
              *(_QWORD *)v14 = 0LL;
              p_WaitListHead = &v22->Header.WaitListHead;
              v24 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu )
              {
                v25 = KeGetCurrentPrcb()->SchedulerAssist;
                if ( v24 == 2 )
                {
                  LODWORD(v26) = 4;
                }
                else
                {
                  v26 = (-1LL << (v24 + 1)) & 4;
                }
                v25[5] |= v26;
              }
              v27 = KeGetCurrentPrcb();
              CurrentThread = (__int64)v27->CurrentThread;
              if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
              {
                IsThreadRunning = KeIsThreadRunning(v27->CurrentThread);
                EtwTraceEnqueueWork(CurrentThread, v14, IsThreadRunning);
              }
              KiAcquireKobjectLockSafe(&v22->Header.Lock);
              if ( p_WaitListHead->Flink == p_WaitListHead
                || v22->CurrentCount >= v22->MaximumCount
                || *(_KQUEUE **)(CurrentThread + 232) == v22 && *(_BYTE *)(CurrentThread + 643) == 15
                || !KiWakeQueueWaiter(v27, v22, v14) )
              {
                v30 = v22->Header.SignalState;
                v22->Header.SignalState = v30 + 1;
                Blink = (_KQUEUE **)v22->EntryListHead.Blink;
                if ( *Blink != (_KQUEUE *)&v22->EntryListHead )
                {
                  goto LABEL_57;
                }
                *(_QWORD *)v14 = &v22->EntryListHead;
                *(_QWORD *)(v14 + 8) = Blink;
                *Blink = (_KQUEUE *)v14;
                v22->EntryListHead.Blink = (struct _LIST_ENTRY *)v14;
                if ( !v30 && p_WaitListHead->Flink != p_WaitListHead )
                {
                  KiWakeOtherQueueWaiters((__int64)v27, (__int64)v22);
                }
              }
              else
              {
                *(_QWORD *)v14 = 0LL;
              }
              _InterlockedAnd(&v22->Header.Lock, 0xFFFFFF7F);
              v20 = a1->Header.SignalState-- == 1;
              if ( v20 )
              {
LABEL_26:
                CurrentIrql = v37;
                SignalState = v40;
                v4 = v39;
                goto LABEL_27;
              }
              break;
            case 4:
              *(_BYTE *)(v14 + 17) = 5;
              a1->Header.SignalState = 0;
              KiInsertQueueDpc(*(_QWORD *)(v14 + 24), (__int64)a1, v14, 0LL, 0);
              break;
            default:
              KiTryUnwaitThread((__int64)CurrentPrcb, v14, 256LL, 0LL);
              break;
          }
          if ( Flink == (_KSEMAPHORE *)&a1->Header.WaitListHead )
          {
            goto LABEL_26;
          }
        }
      }
    }
LABEL_27:
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    if ( (v42 & 1) != 0 )
    {
      v21 = 1;
      if ( (v42 & 4) == 0 )
      {
        v21 = 3;
      }
    }
    else
    {
      v21 = 0;
      if ( (v42 & 2) != 0 )
      {
        KiCompleteDirectSwitchThread(CurrentPrcb, CurrentPrcb->CurrentThread);
      }
    }
    KiExitDispatcher(CurrentPrcb, v21, (_PROCESSOR_NUMBER)1, v4, CurrentIrql);
    if ( v43 )
    {
      *v43 = SignalState;
    }
    return 0LL;
  }
}
