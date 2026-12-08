/*
 * XREFs of WmipFindRegEntryByProviderId
 * Callers:
 *     IoWMISystemControl
 *     WmipForwardWmiIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     WmipDoFindRegEntryByProviderId
 */

_DWORD *__fastcall WmipFindRegEntryByProviderId(int a1)
{
  unsigned __int64 v2; // rdi
  _DWORD *RegEntryByProviderId; // rax
  _DWORD *v4; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(a1);
  v4 = RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&WmipRegistrationSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  KeReleaseMutex(&WmipSMMutex, 0);
  return v4;
}
