/*
 * XREFs of ExpWorkerFactoryCreateThread
 * Callers:
 *     ExpWorkerFactoryCheckCreate
 *     NtSetInformationWorkerFactory
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObCloseHandle
 *     RtlpCreateUserThreadEx
 *     ZwResumeThread
 *     ZwSetInformationThread
 */

__int64 __fastcall ExpWorkerFactoryCreateThread(__int64 a1)
{
  int v1; // r15d
  _EX_RUNDOWN_REF *v2; // r13
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v5; // r14d
  unsigned int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r12d
  unsigned __int64 OldIrql; // r14
  NTSTATUS v12; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  int v32; // [rsp+30h] [rbp-29h]
  __int64 v33[2]; // [rsp+60h] [rbp+7h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+17h] BYREF
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+67h] BYREF

  v1 = *(_DWORD *)(a1 + 408);
  v2 = (_EX_RUNDOWN_REF *)(a1 + 104);
  ThreadHandle = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v5 = 128;
  *(_OWORD *)v33 = 0LL;
  --CurrentThread->KernelApcDisable;
  v6 = (v1 & 0x800 | 0x80u) >> 7;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 104)) )
  {
    KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
    if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 33LL) )
    {
      ++*(_DWORD *)(a1 + 392);
      v10 = *(_DWORD *)(a1 + 408);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
          v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v23 = (v22 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v22;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      v12 = RtlpCreateUserThreadEx(
              *(HANDLE *)(a1 + 40),
              0LL,
              v6,
              0,
              *(_QWORD *)(a1 + 56),
              *(_QWORD *)(a1 + 64),
              v32,
              *(PUSER_THREAD_START_ROUTINE *)(a1 + 24),
              *(PVOID *)(a1 + 32),
              &ThreadHandle,
              v33);
      *(_DWORD *)(a1 + 416) = v12;
      v5 = v12;
      if ( v12 >= 0 )
      {
        if ( (v10 & 0x8000) == 0 )
        {
          KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
          *(_DWORD *)(a1 + 408) |= 0x8000u;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v14, v15, v16);
          v17 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v24 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && LockHandle.OldIrql <= 0xFu && v24 >= 2u )
            {
              v25 = KeGetCurrentPrcb();
              v26 = v25->SchedulerAssist;
              v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v23 = (v27 & v26[5]) == 0;
              v26[5] &= v27;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v25);
              }
            }
          }
          __writecr8(v17);
        }
        if ( *(_DWORD *)(a1 + 412) )
        {
          ZwSetInformationThread(ThreadHandle, ThreadBasePriority, (PVOID)(a1 + 412), 4u);
        }
        if ( (*(_DWORD *)(a1 + 408) & 0x4000) != 0 )
        {
          ZwSetInformationThread(
            ThreadHandle,
            ThreadSuspendCount|ThreadAffinityMask,
            (PVOID)(a1 + 120),
            8 * (unsigned __int16)KiActiveGroups);
        }
        v5 = ZwResumeThread(ThreadHandle, 0LL);
        ObCloseHandle(ThreadHandle, 0);
LABEL_11:
        ExReleaseRundownProtection_0(v2);
        goto LABEL_12;
      }
      KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(a1 + 16), &LockHandle);
      --*(_DWORD *)(a1 + 392);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
    v18 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        v30 = v29->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v23 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(v18);
    goto LABEL_11;
  }
LABEL_12:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
