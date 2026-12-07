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
  __int64 v5; // rsi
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
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 OldIrql; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  int v30; // [rsp+20h] [rbp-71h]
  int v31; // [rsp+24h] [rbp-6Dh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-41h] BYREF
  _OWORD v37[3]; // [rsp+68h] [rbp-29h] BYREF

  v5 = (__int64)&a1[1].ActiveProcessors.StaticBitmap[26];
  memset(v37, 0, sizeof(v37));
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedVm = MiGetSharedVm((__int64)&a1[1].ActiveProcessors.StaticBitmap[26]);
  v12 = *(_DWORD *)(v5 + 184);
  v13 = 0;
  v14 = SharedVm;
  HIBYTE(v30) = HIBYTE(v12);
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
      v31 = MiPrepareAttachThread((__int64)a1, v5);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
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
      if ( v31 )
      {
        KeForceAttachProcess(a1, v37, 0);
        v28 = MiLockWorkingSetShared(v5);
        v30 = *(_DWORD *)(v5 + 184);
        if ( (HIBYTE(v30) & 0x60) == 0x40 )
        {
          v17 = v14[2];
          v15 = *(_QWORD *)(v14[4] + 32LL);
        }
        MiUnlockWorkingSetShared(v5, v28);
        KeForceDetachProcess((__int64 *)v37, 0);
        MiAttachThreadDone(v5);
      }
      v11 = a5;
      v10 = a4;
      v9 = a3;
      v8 = a2;
    }
    v18 = HIBYTE(v30);
    LOBYTE(SharedVm) = HIBYTE(v30) & 0x60;
    if ( (HIBYTE(v30) & 0x60u) < 0x40 )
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
