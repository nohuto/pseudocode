/*
 * XREFs of NtCreateJobObject
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceJob
 *     ExAcquirePushLockExclusiveEx
 *     ExCreateHandleEx
 *     ExInitializeResourceLite
 *     ExUuidCreate
 *     KeDelayExecutionThread
 *     KeInitializeEvent
 *     memset
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObInsertObjectEx
 *     PoEnergyEstimationEnabled
 *     PspIoRateEntryInitialize
 *     PspUnlockJobListExclusive
 */

NTSTATUS NtCreateJobObject(PHANDLE JobHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  struct _KTHREAD *CurrentThread; // r15
  char PreviousMode; // si
  __int64 v7; // rcx
  char v8; // r12
  unsigned int v9; // ebx
  NTSTATUS inserted; // esi
  size_t v11; // r8
  PRKEVENT v12; // rbx
  _KEVENT *v13; // rax
  struct _LIST_ENTRY *v14; // rcx
  __int64 Handle; // rax
  PRKEVENT v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-88h]
  PRKEVENT Event; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-40h] BYREF
  volatile unsigned int Lock; // [rsp+C8h] [rbp+20h]

  Event = 0LL;
  v20 = 0LL;
  Lock = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)JobHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)JobHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  *JobHandle = 0LL;
  v8 = PoEnergyEstimationEnabled();
  v9 = v8 != 0 ? 2248 : 1816;
  inserted = ObCreateObjectEx(
               PreviousMode,
               (POBJECT_TYPE)PsJobType,
               (__int64)ObjectAttributes,
               PreviousMode,
               v18,
               v9,
               0,
               v9,
               &Event,
               0LL);
  if ( inserted < 0 )
  {
    v12 = Event;
  }
  else
  {
    v11 = v9;
    v12 = Event;
    memset(Event, 0, v11);
    *(_QWORD *)&v12[54].Header.Lock = v12;
    *(_QWORD *)&v12[2].Header.Lock = (char *)v12 + 40;
    v12[1].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v12[1].Header.WaitListHead.Blink;
    v12[53].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v12[53];
    *(_QWORD *)&v12[53].Header.Lock = v12 + 53;
    v12[52].Header.WaitListHead.Blink = &v12[52].Header.WaitListHead;
    v12[52].Header.WaitListHead.Flink = &v12[52].Header.WaitListHead;
    v12[54].Header.WaitListHead.Blink = &v12[54].Header.WaitListHead;
    v12[54].Header.WaitListHead.Flink = &v12[54].Header.WaitListHead;
    KeInitializeEvent(v12, NotificationEvent, 0);
    *(_QWORD *)&v12[52].Header.Lock = 0LL;
    *(_QWORD *)&v12[11].Header.Lock = 2097153LL;
    memset(&v12[11].Header.WaitListHead, 0, 0x100uLL);
    v12[29].Header.WaitListHead.Blink = (struct _LIST_ENTRY *)2097153;
    memset(&v12[30], 0, 0x100uLL);
    v12[62].Header.WaitListHead.Blink = &v12[62].Header.WaitListHead;
    v12[62].Header.WaitListHead.Flink = &v12[62].Header.WaitListHead;
    *(_QWORD *)&v12[63].Header.Lock = 0LL;
    if ( v8 )
    {
      v12[64].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&v12[75].Header.WaitListHead.Blink;
    }
    v12[24].Header.LockNV = -1;
    LODWORD(v12[45].Header.WaitListHead.Flink) = 16382;
    v12[72].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)1;
    HIDWORD(v12[43].Header.WaitListHead.Flink) = 10;
    v12[24].Header.SignalState = 5;
    ExInitializeResourceLite((PERESOURCE)&v12[2].Header.WaitListHead);
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx(&PspJobListLock, 0);
    v13 = v12 + 1;
    v14 = (struct _LIST_ENTRY *)qword_140D53338;
    if ( *(__int64 **)qword_140D53338 != &PspJobList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v13->Header.Lock = &PspJobList;
    v12[1].Header.WaitListHead.Flink = v14;
    v14->Flink = (struct _LIST_ENTRY *)v13;
    qword_140D53338 = &v12[1];
    PspUnlockJobListExclusive(CurrentThread);
    HIDWORD(v12[44].Header.WaitListHead.Flink) = 5;
    LODWORD(v12[44].Header.WaitListHead.Blink) = 5;
    HIDWORD(v12[44].Header.WaitListHead.Blink) = 8;
    v12[45].Header.LockNV = 8;
    v12[64].Header.LockNV |= 0x200000u;
    Lock = v12[64].Header.Lock;
    while ( 1 )
    {
      inserted = ExUuidCreate((UUID *)&v12[60].Header.WaitListHead.Blink);
      if ( inserted != STATUS_RETRY )
      {
        break;
      }
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( inserted == 1073872982 )
    {
      inserted = 0;
    }
    if ( inserted >= 0 )
    {
      Handle = ExCreateHandleEx(PspUniqueJobIdTable, (__int64)v12, 0, 0, 0LL);
      if ( Handle )
      {
        HIDWORD(v12[60].Header.WaitListHead.Flink) = Handle;
      }
      else
      {
        inserted = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    PspIoRateEntryInitialize((__int64)&v12[67].Header.WaitListHead);
    *(_QWORD *)&v12[70].Header.Lock = 0LL;
    v12[70].Header.WaitListHead.Flink = 0LL;
    *(_QWORD *)&v12[72].Header.Lock = 0LL;
    v16 = v12;
    if ( inserted >= 0 )
    {
      ObfReferenceObject(v12);
      inserted = ObInsertObjectEx((char *)v12, 0LL, DesiredAccess, 0, 0, 0LL, &v20);
      if ( inserted >= 0 )
      {
        *JobHandle = (HANDLE)v20;
        goto LABEL_20;
      }
      v16 = v12;
    }
    ObfDereferenceObject(v16);
    v12 = 0LL;
  }
LABEL_20:
  if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
  {
    EtwTraceJob((__int64)v12, Lock, (unsigned int)inserted, 0x720u);
  }
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  return inserted;
}
