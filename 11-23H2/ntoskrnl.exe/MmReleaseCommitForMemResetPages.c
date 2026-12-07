/*
 * XREFs of MmReleaseCommitForMemResetPages
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeAcquireInStackQueuedSpinLock
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeRetryOutswapProcess
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAttachThreadDone
 *     MiGetSharedVm
 *     MiPrepareAttachThread
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmReleaseCommitForMemResetPages(_KPROCESS *BugCheckParameter1, int a2)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  _QWORD *SharedVm; // r13
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  LONG *v17; // rbx
  KIRQL v18; // cl
  __int64 v19; // r8
  __int64 Object; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-21h] BYREF
  _OWORD v24[3]; // [rsp+68h] [rbp-9h] BYREF

  Object = 393216LL;
  v22[1] = v22;
  v3 = (__int64)&BugCheckParameter1[1].ActiveProcessors.StaticBitmap[26];
  v22[0] = v22;
  memset(v24, 0, sizeof(v24));
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedVm = MiGetSharedVm((__int64)&BugCheckParameter1[1].ActiveProcessors.StaticBitmap[26]);
  if ( (*(_BYTE *)(v3 + 187) & 0x60) == 0x40 )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    v7 = MiPrepareAttachThread((__int64)BugCheckParameter1, v3);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
        v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v7 )
    {
      KeForceAttachProcess(BugCheckParameter1, v24, 0);
      v17 = (LONG *)MiGetSharedVm(v3);
      v18 = ExAcquireSpinLockExclusive(v17);
      v17[1] = 0;
      if ( (*(_BYTE *)(v3 + 187) & 0x60) == 0x40 )
      {
        v19 = SharedVm[4];
        if ( !*(_QWORD *)(v19 + 40) )
        {
          *(_QWORD *)(v19 + 40) = &Object;
          *(_DWORD *)(v19 + 48) = *(_DWORD *)(v19 + 48) & 0xFFFFFFFE | (a2 != 0);
          MiUnlockWorkingSetExclusive(v3, v18);
          KeRetryOutswapProcess(&BugCheckParameter1->Header.Lock);
          KeForceDetachProcess((__int64 *)v24, 0);
          MiAttachThreadDone(v3);
          KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
          return v5;
        }
        v5 = -1073740682;
      }
      else
      {
        v5 = -1073741431;
      }
      if ( v18 != 17 )
      {
        MiUnlockWorkingSetExclusive(v3, v18);
      }
      KeForceDetachProcess((__int64 *)v24, 0);
      MiAttachThreadDone(v3);
    }
    else
    {
      return (unsigned int)-1073700861;
    }
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v5;
}
