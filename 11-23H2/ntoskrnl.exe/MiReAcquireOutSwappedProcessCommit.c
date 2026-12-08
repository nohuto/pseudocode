/*
 * XREFs of MiReAcquireOutSwappedProcessCommit
 * Callers:
 *     KiInSwapProcesses
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeFreezeProcess
 *     KeSetEvent
 *     MiBeginProcessClean
 *     MiChargeCommit
 *     MiGetSharedVm
 *     MiLogOutswappedProcessCommitReacquire
 *     MiUnlockWorkingSetExclusive
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiReAcquireOutSwappedProcessCommit(char *Object)
{
  _MMSUPPORT_FULL *v2; // rbp
  _QWORD *SharedVm; // rax
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v5; // edi
  _QWORD *v6; // r14
  int v7; // r15d
  int v8; // ebx
  __int64 v9; // rdx
  LONG *v10; // rbx
  KIRQL v11; // al
  _QWORD *v12; // rax
  LONG *v13; // rbx
  KIRQL v14; // al
  _WORK_QUEUE_ITEM *v15; // rbx
  _KEVENT *Blink; // rcx

  KeForceAttachProcess((_KPROCESS *)Object, 0LL, 0);
  v2 = (_MMSUPPORT_FULL *)(Object + 1664);
  SharedVm = MiGetSharedVm((_MMSUPPORT_FULL *)(Object + 1664));
  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v6 = SharedVm;
  if ( dword_140D1D220 == 1 )
  {
    v7 = 1;
    v8 = 0;
  }
  else if ( (*((_DWORD *)Object + 281) & 8) != 0 )
  {
    v8 = 1;
    v7 = 0;
  }
  else
  {
    v8 = 0;
    v7 = MiChargeCommit(*(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)Object + 919)), SharedVm[1], 1);
  }
  v9 = v6[1];
  if ( v7 )
  {
    MiLogOutswappedProcessCommitReacquire((__int64)Object, v9, 0, 0);
  }
  else
  {
    MiLogOutswappedProcessCommitReacquire((__int64)Object, v9, 1, v8);
    _InterlockedOr((volatile signed __int32 *)Object + 543, 0x100u);
    v10 = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)(Object + 1664));
    v11 = ExAcquireSpinLockExclusive(v10);
    v10[1] = 0;
    Object[1851] |= 0x60u;
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)(Object + 1664), v11);
    MiBeginProcessClean((__int64)CurrentThread, (__int64)Object);
    KeFreezeProcess((__int64)Object, 0);
    ObfReferenceObjectWithTag(Object, 'tlfD');
    v12 = (_QWORD *)v6[4];
    v12[2] = MiReAcquireCommitFailWorker;
    v12[3] = Object;
    *v12 = 0LL;
  }
  v13 = (LONG *)MiGetSharedVm(v2);
  v14 = ExAcquireSpinLockExclusive(v13);
  v13[1] = 0;
  if ( (Object[1851] & 0x60) == 0x40 )
  {
    Object[1851] = Object[1851] & 0x9F | 0x20;
  }
  v15 = (_WORK_QUEUE_ITEM *)v6[4];
  if ( v7 )
  {
    v6[1] = 0LL;
    v6[4] = 0LL;
  }
  MiUnlockWorkingSetExclusive(v2, v14);
  KeForceDetachProcess(0LL, 0);
  Blink = (_KEVENT *)v15[1].List.Blink;
  if ( Blink )
  {
    KeSetEvent(Blink, 0, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  else
  {
    ExQueueWorkItem(v15, CriticalWorkQueue);
    return (unsigned int)-1073741523;
  }
  return v5;
}
