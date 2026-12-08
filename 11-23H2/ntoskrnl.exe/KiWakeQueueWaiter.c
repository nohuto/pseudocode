/*
 * XREFs of KiWakeQueueWaiter
 * Callers:
 *     AlpcpSignal
 *     CcUnpinFileDataEx
 *     ExpCommitWakeResourceShared
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     IoSetIoCompletionEx2
 *     KeDeleteMutant
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectNotification
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRundownQueueCommon
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeTerminateThread
 *     KeWakeWaitChain
 *     KiActivateWaiterKQueue
 *     KiCommitThreadWait
 *     KiExpireTimer2
 *     KiInsertQueueInternal
 *     KiResumeThread
 *     KiRundownMutants
 *     KiTimerWaitTest
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     KeYieldProcessorEx
 *     KiEnterDeferredReadyState
 */

char __fastcall KiWakeQueueWaiter(struct _KPRCB *a1, PRKQUEUE a2, __int64 a3)
{
  struct _LIST_ENTRY *Flink; // r14
  LIST_ENTRY *p_WaitListHead; // r15
  struct _LIST_ENTRY *v7; // rdi
  struct _LIST_ENTRY *Blink; // rax
  char v9; // si
  __int64 v10; // rbx
  char v11; // cl
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rax
  struct _SINGLE_LIST_ENTRY *v18; // r8
  int v20; // [rsp+68h] [rbp+10h] BYREF
  int v21; // [rsp+78h] [rbp+20h] BYREF

  Flink = a2->Header.WaitListHead.Flink;
  p_WaitListHead = &a2->Header.WaitListHead;
  do
  {
    v7 = Flink;
    Flink = Flink->Flink;
    if ( LOBYTE(v7[1].Flink) != 3 )
    {
      break;
    }
    if ( Flink->Blink != v7 || (Blink = v7->Blink, Blink->Flink != v7) )
    {
LABEL_40:
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    v9 = 0;
    Flink->Blink = Blink;
    v10 = (__int64)v7[1].Blink;
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v20);
      }
      while ( *(_QWORD *)(v10 + 64) );
    }
    if ( *(_BYTE *)(v10 + 388) == 5 )
    {
      v11 = *(_BYTE *)(v10 + 112);
      v12 = v11 & 7;
      if ( v12 == 1 || v12 == 4 )
      {
        v13 = *(_QWORD *)(v10 + 232);
        if ( v13 )
        {
          if ( (*(_BYTE *)v13 & 0x7F) == 0x15 )
          {
            *(_DWORD *)(v10 + 540) = (unsigned __int8)*(_DWORD *)(v10 + 540);
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 4LL * *(unsigned int *)(v10 + 540) + 536));
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(v13 + 40));
          }
        }
        v14 = *(_QWORD *)(v10 + 712);
        if ( v14 )
        {
          v21 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 32464), 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v21);
            }
            while ( *(_QWORD *)(v14 + 32464) );
          }
          v15 = v10 + 216;
          if ( *(_QWORD *)(v10 + 712) )
          {
            v16 = *(_QWORD *)v15;
            if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
            {
              goto LABEL_40;
            }
            v17 = *(_QWORD **)(v10 + 224);
            if ( *v17 != v15 )
            {
              goto LABEL_40;
            }
            *v17 = v16;
            *(_QWORD *)(v16 + 8) = v17;
            *(_QWORD *)(v10 + 712) = 0LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v14 + 32464), 0LL);
        }
        KiEnterDeferredReadyState(v10);
        v18->Next = (struct _SINGLE_LIST_ENTRY *)a1->DeferredReadyListHead;
        a1->DeferredReadyListHead.Next = v18;
        *(_QWORD *)(v10 + 200) = a3;
        *(_QWORD *)(v10 + 976) = 0LL;
        goto LABEL_21;
      }
      if ( (*(_BYTE *)(v10 + 112) & 7) == 0 )
      {
        *(_BYTE *)(v10 + 112) = v11 & 0xF8 | 2;
        *(_QWORD *)(v10 + 200) = a3;
        *(_QWORD *)(v10 + 976) = 0LL;
        BYTE1(v7[1].Flink) = 0;
LABEL_21:
        v9 = 1;
        goto LABEL_22;
      }
      if ( v12 == 5 )
      {
        *(_BYTE *)(v10 + 112) = v11 & 0xF8 | 6;
      }
      else if ( v12 == 3 )
      {
        BYTE1(v7[1].Flink) = 2;
      }
    }
LABEL_22:
    *(_QWORD *)(v10 + 64) = 0LL;
    ++BYTE1(v7[1].Flink);
    if ( v9 )
    {
      return 1;
    }
  }
  while ( Flink != p_WaitListHead );
  return 0;
}
