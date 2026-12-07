/*
 * XREFs of PspUserThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     DbgkCreateMinimalThread
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionLocaleId
 *     PspDisablePrimaryTokenExchange
 *     PspInitializeThunkContext
 *     PspNotifyThreadCreation
 *     PspTerminateThreadByPointer
 *     PspWriteTebIdealProcessor
 */

void PspUserThreadStartup()
{
  struct _KTHREAD *CurrentThread; // rbx
  _DWORD *v1; // rdi
  int SessionLocaleId; // eax
  __int64 v3; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v7; // zf

  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
      SchedulerAssist[5] &= 0xFFFF0001;
      if ( v7 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(0LL);
  CurrentThread = KeGetCurrentThread();
  PspDisablePrimaryTokenExchange((__int64)CurrentThread);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 2) == 0 )
  {
    PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, STATUS_THREAD_IS_TERMINATING, 1);
  }
  v1 = (_DWORD *)&CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink + 1;
  if ( (*v1 & 1) != 0 )
  {
    DbgkCreateMinimalThread((__int64)CurrentThread);
  }
  else
  {
    SessionLocaleId = MmGetSessionLocaleId();
    *(_DWORD *)(v3 + 264) = SessionLocaleId;
    PspWriteTebIdealProcessor((__int64)CurrentThread, (__int64)CurrentThread);
    PspNotifyThreadCreation(CurrentThread);
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    KeWaitForSingleObject(CurrentThread, UserRequest, 1, 0, 0LL);
  }
  else if ( (*v1 & 1) == 0 )
  {
    PspInitializeThunkContext();
  }
}
