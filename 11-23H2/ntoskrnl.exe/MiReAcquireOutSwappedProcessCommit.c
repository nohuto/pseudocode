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
  char *v2; // rbp
  _QWORD *SharedVm; // rax
  __int64 v4; // r9
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v6; // edi
  _QWORD *v7; // r14
  int v8; // r15d
  int v9; // ebx
  __int64 v10; // rdx
  LONG *v11; // rbx
  KIRQL v12; // al
  _QWORD *v13; // rax
  LONG *v14; // rbx
  KIRQL v15; // al
  _WORK_QUEUE_ITEM *v16; // rbx
  _KEVENT *Blink; // rcx

  KeForceAttachProcess((_KPROCESS *)Object, 0LL, 0);
  v2 = Object + 1664;
  SharedVm = MiGetSharedVm((__int64)(Object + 1664));
  CurrentThread = KeGetCurrentThread();
  v6 = 0;
  v7 = SharedVm;
  if ( dword_140D1D220 == 1 )
  {
    v8 = 1;
    v9 = 0;
  }
  else if ( (*((_DWORD *)Object + 281) & 8) != 0 )
  {
    v9 = 1;
    v8 = 0;
  }
  else
  {
    v9 = 0;
    v8 = MiChargeCommit(*(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)Object + 919)), SharedVm[1], 1uLL, v4);
  }
  v10 = v7[1];
  if ( v8 )
  {
    MiLogOutswappedProcessCommitReacquire((__int64)Object, v10, 0, 0);
  }
  else
  {
    MiLogOutswappedProcessCommitReacquire((__int64)Object, v10, 1, v9);
    _InterlockedOr((volatile signed __int32 *)Object + 543, 0x100u);
    v11 = (LONG *)MiGetSharedVm((__int64)(Object + 1664));
    v12 = ExAcquireSpinLockExclusive(v11);
    v11[1] = 0;
    Object[1851] |= 0x60u;
    MiUnlockWorkingSetExclusive((__int64)(Object + 1664), v12);
    MiBeginProcessClean((__int64)CurrentThread, (__int64)Object);
    KeFreezeProcess((__int64)Object, 0);
    ObfReferenceObjectWithTag(Object, 'tlfD');
    v13 = (_QWORD *)v7[4];
    v13[2] = MiReAcquireCommitFailWorker;
    v13[3] = Object;
    *v13 = 0LL;
  }
  v14 = (LONG *)MiGetSharedVm((__int64)v2);
  v15 = ExAcquireSpinLockExclusive(v14);
  v14[1] = 0;
  if ( (Object[1851] & 0x60) == 0x40 )
  {
    Object[1851] = Object[1851] & 0x9F | 0x20;
  }
  v16 = (_WORK_QUEUE_ITEM *)v7[4];
  if ( v8 )
  {
    v7[1] = 0LL;
    v7[4] = 0LL;
  }
  MiUnlockWorkingSetExclusive((__int64)v2, v15);
  KeForceDetachProcess(0LL, 0);
  Blink = (_KEVENT *)v16[1].List.Blink;
  if ( Blink )
  {
    KeSetEvent(Blink, 0, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  else
  {
    ExQueueWorkItem(v16, CriticalWorkQueue);
    return (unsigned int)-1073741523;
  }
  return v6;
}
