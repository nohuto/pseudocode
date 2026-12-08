/*
 * XREFs of CcAsyncCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcGetNodeForReadAhead
 *     CcPostWorkQueueAsyncRead
 *     CcScheduleReadAheadNuma
 *     CcSetTelemetryPeriodicTimer
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     RtlRaiseStatus
 */

BOOLEAN CcAsyncCopyRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PETHREAD IoIssuerThread,
        PCC_ASYNC_READ_CONTEXT AsyncReadContext)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID SharedCacheMap; // rdi
  __int64 v13; // rbp
  __int64 Ahead; // rax
  _DWORD *v15; // r9
  __int64 v16; // r15
  PETHREAD CurrentThread; // rsi
  _SLIST_ENTRY *PoolWithTagFromNode; // rax
  _SLIST_ENTRY *v19; // r14
  NTSTATUS v20; // ebp
  volatile signed __int64 *DeepFreezeStartTime; // rcx
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  PSLIST_ENTRY v28; // r8
  LONGLONG *v29; // rax
  PCC_ASYNC_READ_CONTEXT v30; // rdi
  int PagePriorityThread; // eax
  __int64 v32; // r8
  PSLIST_ENTRY v33; // rbp
  unsigned int NestingLevel; // ecx
  __int64 v36; // [rsp+30h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp+8h] BYREF
  PLARGE_INTEGER v39; // [rsp+98h] [rbp+10h]

  v39 = FileOffset;
  PsGetIoPriorityThread((__int64)KeGetCurrentThread());
  ListEntry = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  SharedCacheMap = FileObject->SectionObjectPointer->SharedCacheMap;
  v13 = *((_QWORD *)SharedCacheMap + 67);
  v36 = v13;
  Ahead = CcGetNodeForReadAhead((__int64)SharedCacheMap);
  v16 = Ahead;
  if ( FileOffset->QuadPart + Length > *((_QWORD *)SharedCacheMap + 1) )
  {
    KeBugCheckEx(0x34u, 0x3FDuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( !Buffer )
  {
    RtlRaiseStatus(STATUS_INVALID_USER_BUFFER);
  }
  CurrentThread = IoIssuerThread;
  if ( CcEnableReadAheadInAsyncRead && (*v15 & 0x20000) != 0 )
  {
    CcScheduleReadAheadNuma((_SLIST_ENTRY *)FileObject, FileOffset, Length, IoIssuerThread, Ahead);
  }
  ++qword_140C5F988;
  if ( !byte_140C5F961 && CcTelemetryGlobalData && !dword_140C5FA70 && !dword_140C5FA74 )
  {
    CcSetTelemetryPeriodicTimer(DueTime);
  }
  PoolWithTagFromNode = (_SLIST_ENTRY *)ExpAllocatePoolWithTagFromNode(
                                          0x200u,
                                          8uLL,
                                          0x73416343u,
                                          *(_DWORD *)(v16 + 24) | 0x80000000,
                                          0);
  v19 = PoolWithTagFromNode;
  if ( !PoolWithTagFromNode )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  PoolWithTagFromNode->Next = 0LL;
  v20 = CcAllocateWorkQueueEntry(v13, *((_QWORD *)SharedCacheMap + 75), v16, &ListEntry);
  if ( v20 < 0 )
  {
    ExFreePoolWithTag(v19, 'sAcC');
    RtlRaiseStatus(v20);
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  DeepFreezeStartTime = (volatile signed __int64 *)CurrentThread->Process[2].DeepFreezeStartTime;
  if ( DeepFreezeStartTime )
  {
    if ( ((Length + 4095) & 0xFFFFF000) != 0 )
    {
      _InterlockedExchangeAdd64(DeepFreezeStartTime, (Length + 4095) & 0xFFFFF000);
    }
    _InterlockedExchangeAdd64(DeepFreezeStartTime + 2, 1uLL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v36 + 768), &LockHandle);
  ++*((_DWORD *)SharedCacheMap + 1);
  ++*((_DWORD *)SharedCacheMap + 136);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v26 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  _InterlockedIncrement((volatile signed __int32 *)SharedCacheMap + 132);
  v28 = ListEntry;
  v29 = (LONGLONG *)v39;
  LODWORD(ListEntry[8].Next) = 5;
  v28[1].Next = (_SLIST_ENTRY *)SharedCacheMap;
  v30 = AsyncReadContext;
  v28[2].Next = (_SLIST_ENTRY *)FileObject;
  *((_QWORD *)&v28[1].Next + 1) = *v29;
  *((_DWORD *)&v28[2].Next + 2) = Length;
  v28[3].Next = v19;
  v28[4].Next = (_SLIST_ENTRY *)v30->Mdl;
  *((_QWORD *)&v28[4].Next + 1) = IoStatus;
  v28[5].Next = (_SLIST_ENTRY *)v30;
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  *(_DWORD *)(v32 + 56) = PagePriorityThread;
  v33 = ListEntry;
  *((_QWORD *)&ListEntry[5].Next + 1) = KeGetCurrentThread()->ApcState.Process;
  v33[6].Next = (_SLIST_ENTRY *)CurrentThread;
  LOBYTE(v33[7].Next) = v30->RequestorMode;
  HIDWORD(v33[7].Next) = v30->NestingLevel;
  *((LARGE_INTEGER *)&v33[7].Next + 1) = PerformanceCounter;
  *((_QWORD *)&v33[6].Next + 1) = 0LL;
  IoReferenceIoAttributionFromThread(CurrentThread, (_QWORD *)&v33[6].Next + 1);
  NestingLevel = v30->NestingLevel;
  if ( NestingLevel > CcMaxNestingLevel )
  {
    KeBugCheckEx(0x34u, 0x4A3uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  CcPostWorkQueueAsyncRead(v33, *(_QWORD *)(v16 + 256) + 16LL * NestingLevel);
  return 1;
}
