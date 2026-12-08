/*
 * XREFs of MmQueryCommitReleaseState
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     __security_check_cookie
 *     KeAcquireInStackQueuedSpinLock
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAttachThreadDone
 *     MiGetSharedVm
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiUnlockWorkingSetShared
 */

char __fastcall MmQueryCommitReleaseState(_KPROCESS *a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _KPROCESS *v5; // rsi
  _QWORD *SharedVm; // rax
  _DWORD *v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // r9
  _QWORD *v11; // r10
  int v12; // ecx
  int v13; // ebx
  _QWORD *v14; // r15
  __int64 v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r13
  char v18; // cl
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  unsigned __int8 v25; // al
  int v27; // [rsp+20h] [rbp-71h]
  int v28; // [rsp+24h] [rbp-6Dh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-41h] BYREF
  _OWORD v34[3]; // [rsp+68h] [rbp-29h] BYREF

  v5 = (_KPROCESS *)((char *)a1 + 1664);
  memset(v34, 0, sizeof(v34));
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedVm = MiGetSharedVm((_MMSUPPORT_FULL *)&a1[1].ActiveProcessors.StaticBitmap[26]);
  v12 = v5->Affinity.StaticBitmap[12];
  v13 = 0;
  v14 = SharedVm;
  HIBYTE(v27) = HIBYTE(v12);
  v15 = 0LL;
  v16 = SharedVm[1];
  v17 = 0LL;
  if ( dword_140D1D220 == 1 )
  {
    v18 = HIBYTE(v12);
    v16 = 0LL;
  }
  else
  {
    if ( (HIBYTE(v12) & 0x60) == 0x40 )
    {
      KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
      v28 = MiPrepareAttachThread((__int64)a1, (__int64)v5);
      KxReleaseQueuedSpinLock(&LockHandle);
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
          v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v24 = (v23 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v23;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      if ( v28 )
      {
        KeForceAttachProcess(a1, v34, 0);
        v25 = MiLockWorkingSetShared(v5);
        v27 = v5->Affinity.StaticBitmap[12];
        if ( (HIBYTE(v27) & 0x60) == 0x40 )
        {
          v17 = v14[2];
          v15 = *(_QWORD *)(v14[4] + 32LL);
        }
        MiUnlockWorkingSetShared((__int64)v5, v25);
        KeForceDetachProcess((__int64 *)v34, 0);
        MiAttachThreadDone((__int64)v5);
      }
      v11 = a5;
      v10 = a4;
      v9 = a3;
      v8 = a2;
    }
    v18 = HIBYTE(v27);
    LOBYTE(SharedVm) = HIBYTE(v27) & 0x60;
    if ( (HIBYTE(v27) & 0x60u) < 0x40 )
    {
      v16 = 0LL;
    }
  }
  LOBYTE(v13) = (v18 & 0x60u) >= 0x20;
  *v8 = v13;
  *v9 = v16;
  *v10 = v15;
  *v11 = v17;
  return (char)SharedVm;
}
