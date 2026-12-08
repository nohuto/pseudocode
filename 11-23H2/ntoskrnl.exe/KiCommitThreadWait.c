/*
 * XREFs of KiCommitThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiComputeDueTime
 *     KiDecrementProcessStackCount
 *     KiExitThreadWait
 *     KiIncrementConcurrencyCount
 *     KiInsertTimerTable
 *     KiProcessThreadWaitList
 *     KiSwapThread
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     KiWakeQueueWaiter
 */

struct _KPRCB *__fastcall KiCommitThreadWait(struct _KTHREAD *a1, __int64 *a2, int a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r9
  _KTIMER *p_Timer; // r15
  int v7; // r12d
  char v8; // r13
  __int64 *v10; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  BOOL v13; // ebp
  _KWAIT_STATUS_REGISTER v14; // cl
  char v15; // bp
  _KQUEUE *Queue; // r14
  struct _KPRCB *WaitStatus; // rdi
  struct _LIST_ENTRY *Blink; // rdx
  $C6855E4D836BC6F041BB4E3AF5BC73F0 *v20; // rcx
  __int64 ThreadTimerDelay; // rax
  _ULARGE_INTEGER v22; // rcx
  _DISPATCHER_HEADER *volatile v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  LIST_ENTRY *Flink; // r13
  LIST_ENTRY *p_EntryListHead; // r12
  _KPROCESS *Process; // rcx
  __int64 QueuePriority; // rax
  struct _LIST_ENTRY *v30; // rcx
  struct _LIST_ENTRY *v31; // rax
  unsigned __int64 v32; // r9
  __int64 *v33; // rbp
  volatile signed __int32 *v34; // r15
  __int64 v35; // rcx
  __int64 **v36; // rax
  _DISPATCHER_HEADER *volatile v37; // rcx
  volatile __int64 v38; // rax
  __int64 WaitMode; // rbp
  struct _LIST_ENTRY *v40; // rax
  int v41; // [rsp+30h] [rbp-78h] BYREF
  int v42; // [rsp+34h] [rbp-74h] BYREF
  int v43; // [rsp+38h] [rbp-70h] BYREF
  __int128 v44; // [rsp+40h] [rbp-68h]
  __int64 v45; // [rsp+50h] [rbp-58h]
  int v46; // [rsp+B0h] [rbp+8h]
  __int16 v47; // [rsp+B8h] [rbp+10h]
  unsigned int QuadPart_low; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v49; // [rsp+C8h] [rbp+20h]

  v49 = a4;
  v5 = 0LL;
  p_Timer = &a1->Timer;
  QuadPart_low = 0;
  v45 = 0LL;
  v44 = 0LL;
  v7 = 0;
  v46 = 0;
  v8 = 0;
  v10 = a2;
  _m_prefetchw(&a1->WaitRegister);
  if ( a3 )
  {
    a1->MiscFlags |= 0x200u;
    p_Timer->Header.LockNV |= 0x40000080u;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v47 = 1;
  a1->WaitBlockList = (_KWAIT_BLOCK *)a2;
  v13 = a1->WaitMode && (*((_DWORD *)&a1->0 + 1) & 0x40) != 0 && a1->Priority < 25;
  v41 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v41);
    }
    while ( a1->ThreadLock );
  }
  v14.Flags = (unsigned __int8)a1->WaitRegister;
  if ( (v14.Flags & 0xE7) == 0 )
  {
    a1->WaitRegister.Flags = v14.Flags & 0xF8 | 1;
    if ( v13 )
    {
      v42 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->WaitLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v42);
        }
        while ( CurrentPrcb->WaitLock );
      }
      Blink = CurrentPrcb->WaitListHead.Blink;
      v20 = &a1->216;
      if ( Blink->Flink != &CurrentPrcb->WaitListHead )
      {
        goto LABEL_84;
      }
      v20->WaitListEntry.Flink = &CurrentPrcb->WaitListHead;
      a1->WaitListEntry.Blink = Blink;
      Blink->Flink = &v20->WaitListEntry;
      CurrentPrcb->WaitListHead.Blink = &v20->WaitListEntry;
      a1->SchedulerApc.SystemArgument1 = CurrentPrcb;
      _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->WaitLock, 0LL);
    }
    if ( (*((_DWORD *)&a1->0 + 1) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 0xCu);
    }
    if ( (_bittest((const signed __int32 *)&a1->116, 0x13u) & _bittest((const signed __int32 *)&a1->116 + 1, 0xEu)) != 0
      && !_interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0x14u) )
    {
      v7 = 1;
      v46 = 1;
    }
    v15 = 0;
    if ( a3 == 2 )
    {
      ThreadTimerDelay = a1->ThreadTimerDelay;
      if ( a1->WaitMode )
      {
        if ( !a1->WaitBlock[3].SpareLong && !a1->WaitIrql && !a1->ApcState.InProgressFlags )
        {
          v15 = 1;
          if ( (_DWORD)ThreadTimerDelay )
          {
            v49 += ThreadTimerDelay;
          }
        }
      }
    }
    if ( a1->WaitReason == 15 || (Queue = (_KQUEUE *)a1->Queue) == 0LL )
    {
      a1->ThreadLock = 0LL;
      goto LABEL_16;
    }
    _m_prefetchw(Queue);
    v23 = a1->Queue;
    if ( (Queue->Header.Type & 0x7F) == 0x15 )
    {
      QueuePriority = (unsigned __int8)a1->QueuePriority;
      v24 = 4 * QueuePriority + 536;
      a1->QueuePriority = QueuePriority | 0x100;
    }
    else
    {
      v24 = 40LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)((char *)&Queue->Header.Lock + v24));
    if ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
    {
      v25 = 0;
    }
    else
    {
      v25 = 1;
    }
    v5 = 0LL;
    a1->ThreadLock = 0LL;
    if ( !v25 )
    {
      KiActivateWaiterQueueWithNoLocks((__int64)a1, (unsigned __int64)Queue, 0LL);
LABEL_16:
      if ( v7 )
      {
        KiDecrementProcessStackCount((__int64)a1->ApcState.Process);
      }
      a1->Preempted = 0;
      if ( !a3 )
      {
        return KiSwapThread((ULONG_PTR)a1, CurrentPrcb, a5, v5);
      }
      if ( a3 == 2 )
      {
        v22.QuadPart = v49 + SharedUserData.InterruptTimeBias + a1->RelativeTimerBias;
        p_Timer->DueTime = v22;
        v22.QuadPart >>= 18;
        QuadPart_low = LOBYTE(v22.QuadPart);
        LODWORD(v44) = p_Timer->Header.LockNV;
        BYTE1(v44) &= ~1u;
        BYTE2(v44) = v22.LowPart;
        p_Timer->Header.LockNV = v44;
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&a1->Process[2].Affinity.StaticBitmap[23]);
        }
      }
      else if ( !(unsigned int)KiComputeDueTime(&p_Timer->Header.LockNV, v49, 0, &QuadPart_low) )
      {
        goto LABEL_87;
      }
      if ( KiGlobalTimerResolutionRequests
        || (Process = a1->Process, (Process[1].DirectoryTableBase & 0x100000000000LL) != 0)
        && (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x4000000) == 0 )
      {
        v47 = 0;
      }
      p_Timer->TimerType = v47;
      if ( KiInsertTimerTable(CurrentPrcb, p_Timer, 0LL, QuadPart_low, 0LL) )
      {
        if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
        {
          KiTraceSetTimer(p_Timer, 0LL, 1);
        }
        else
        {
          _InterlockedAnd(&p_Timer->Header.Lock, 0xFFFFFF7F);
        }
        return KiSwapThread((ULONG_PTR)a1, CurrentPrcb, a5, v5);
      }
LABEL_87:
      KiTimerWaitTest(CurrentPrcb, p_Timer, 0LL);
      return KiSwapThread((ULONG_PTR)a1, CurrentPrcb, a5, v5);
    }
    if ( (Queue->Header.Type & 0x7F) == 0x15 )
    {
      KiActivateWaiterPriQueue((ULONG_PTR)Queue, (__int64)v23);
      goto LABEL_16;
    }
    if ( Queue->CurrentCount >= Queue->MaximumCount
      || (Flink = Queue->EntryListHead.Flink, p_EntryListHead = &Queue->EntryListHead, Flink == &Queue->EntryListHead)
      || Queue->Header.WaitListHead.Flink == &Queue->Header.WaitListHead )
    {
LABEL_50:
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
      v7 = v46;
      goto LABEL_16;
    }
    v30 = Flink->Flink;
    v31 = Flink->Blink;
    if ( Flink->Flink->Blink == Flink && v31->Flink == Flink )
    {
      v31->Flink = v30;
      v30->Blink = v31;
      Flink->Flink = 0LL;
      if ( KiWakeQueueWaiter(KeGetCurrentPrcb(), Queue, (__int64)Flink) )
      {
        --Queue->Header.SignalState;
        _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
        v7 = v46;
        goto LABEL_16;
      }
      v40 = p_EntryListHead->Flink;
      if ( p_EntryListHead->Flink->Blink == p_EntryListHead )
      {
        Flink->Flink = v40;
        Flink->Blink = p_EntryListHead;
        v40->Blink = Flink;
        p_EntryListHead->Flink = Flink;
        goto LABEL_50;
      }
    }
LABEL_84:
    __fastfail(3u);
  }
  if ( (v14.Flags & 7) != 0 )
  {
    v32 = 0LL;
  }
  else if ( (v14.Flags & 0x20) != 0 )
  {
    v32 = 0LL;
    a1->WaitStatus = 256LL;
    a1->AbWaitObject = 0LL;
  }
  else
  {
    v38 = 257LL;
    v8 = 1;
    if ( (v14.Flags & 0x40) != 0 )
    {
      v38 = 192LL;
    }
    v32 = 0LL;
    a1->WaitStatus = v38;
    a1->AbWaitObject = 0LL;
  }
  a1->WaitBlockFill6[68] = 2;
  if ( a1->WaitReason == 15 )
  {
    v37 = a1->Queue;
    if ( v37 )
    {
      KiIncrementConcurrencyCount(v37, (__int64)a1);
    }
  }
  a1->ThreadLock = v32;
  if ( a3 )
  {
    a1->MiscFlags &= ~0x200u;
  }
  WaitStatus = (struct _KPRCB *)a1->WaitStatus;
  if ( a5 )
  {
    *a5 = a1->AbWaitObject;
  }
  if ( v8 )
  {
    WaitMode = a1->WaitMode;
    v43 = v32;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v43);
      }
      while ( a1->ThreadLock );
    }
    if ( WaitStatus == (struct _KPRCB *)257 )
    {
      if ( (a1->MiscFlags & 0x10) != 0 )
      {
        if ( a1->Alerted[WaitMode] )
        {
          a1->Alerted[WaitMode] = 0;
        }
        else if ( (_BYTE)WaitMode )
        {
          a1->Alerted[0] = 0;
        }
      }
      else
      {
        _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 4u);
      }
    }
    else if ( (unsigned __int8 *)a1->ApcState.ApcListHead[1].Flink != &a1->ApcStateFill[16] )
    {
      a1->ApcState.UserApcPendingAll |= 2u;
    }
    a1->ThreadLock = 0LL;
  }
  v33 = &v10[6 * a1->WaitBlockCount];
  do
  {
    if ( *((_BYTE *)v10 + 17) < 5u )
    {
      v34 = (volatile signed __int32 *)v10[4];
      KiAcquireKobjectLockSafe(v34);
      if ( *((_BYTE *)v10 + 17) == 4 )
      {
        v35 = *v10;
        v36 = (__int64 **)v10[1];
        if ( *(__int64 **)(*v10 + 8) != v10 || *v36 != v10 )
        {
          goto LABEL_84;
        }
        *v36 = (__int64 *)v35;
        *(_QWORD *)(v35 + 8) = v36;
      }
      _InterlockedAnd(v34, 0xFFFFFF7F);
    }
    v10 += 6;
  }
  while ( v10 != v33 );
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
  }
  KiExitThreadWait(CurrentPrcb, (__int64)a1, 1);
  return WaitStatus;
}
