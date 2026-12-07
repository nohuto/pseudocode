/*
 * XREFs of PspSecureThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     PspDisablePrimaryTokenExchange
 *     PspNotifyThreadCreation
 *     PspTerminateThreadByPointer
 *     VslpEnterIumSecureMode
 */

__int64 PspSecureThreadStartup()
{
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v3; // zf
  struct _KTHREAD *CurrentThread; // rbx
  NTSTATUS v5; // eax
  _BYTE v7[112]; // [rsp+20h] [rbp-88h] BYREF

  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v3 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
      SchedulerAssist[5] &= 0xFFFF0001;
      if ( v3 )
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
  PspNotifyThreadCreation(CurrentThread);
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x200u;
  memset(v7, 0, 0x68uLL);
  v5 = VslpEnterIumSecureMode(0, 0, KeGetCurrentThread()->SecureThreadCookie, (ULONGLONG)v7);
  return PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, v5, 1);
}
