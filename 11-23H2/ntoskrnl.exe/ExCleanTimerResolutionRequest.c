/*
 * XREFs of ExCleanTimerResolutionRequest
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExAcquireTimeRefreshLock
 *     ExReleaseTimeRefreshLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PoDiagFreeUsermodeStack
 *     ZwSetTimerResolution
 */

void ExCleanTimerResolutionRequest()
{
  _KPROCESS *Process; // rbx
  unsigned __int64 v1; // rdi
  unsigned __int64 KernelWaitTime; // r8
  _KPROCESS **UserWaitTime; // rdx
  void *LastRebalanceQpc; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf
  ULONG ActualTime; // [rsp+30h] [rbp+8h] BYREF

  ActualTime = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[1].DirectoryTableBase & 0x100000000000LL) != 0 )
  {
    ZwSetTimerResolution(KeMaximumIncrement, 0, &ActualTime);
  }
  ExAcquireTimeRefreshLock(1u);
  v1 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  KernelWaitTime = Process[1].KernelWaitTime;
  UserWaitTime = (_KPROCESS **)Process[1].UserWaitTime;
  if ( *(_KPROCESS **)(KernelWaitTime + 8) != (_KPROCESS *)&Process[1].KernelWaitTime
    || *UserWaitTime != (_KPROCESS *)&Process[1].KernelWaitTime )
  {
    __fastfail(3u);
  }
  *UserWaitTime = (_KPROCESS *)KernelWaitTime;
  *(_QWORD *)(KernelWaitTime + 8) = UserWaitTime;
  KxReleaseSpinLock((volatile signed __int64 *)&ExpKernelResolutionLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v1 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v1 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v1);
  LastRebalanceQpc = (void *)Process[1].LastRebalanceQpc;
  Process[1].LastRebalanceQpc = 0LL;
  ExReleaseTimeRefreshLock();
  if ( LastRebalanceQpc )
  {
    PoDiagFreeUsermodeStack(LastRebalanceQpc);
  }
}
