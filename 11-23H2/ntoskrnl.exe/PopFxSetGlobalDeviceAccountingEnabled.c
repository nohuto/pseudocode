/*
 * XREFs of PopFxSetGlobalDeviceAccountingEnabled
 * Callers:
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxUpdateGlobalDeviceAccountingInfo
 */

void __fastcall PopFxSetGlobalDeviceAccountingEnabled(char a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  if ( a1 )
  {
    if ( PopFxGlobalDeviceAccountingInfo[0] )
    {
      qword_140C3EE08 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      *(_QWORD *)&xmmword_140C3EE20 = xmmword_140C3EE20 + 1;
    }
  }
  else if ( PopFxGlobalDeviceAccountingInfo[0] )
  {
    PopFxUpdateGlobalDeviceAccountingInfo(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0x47868C00uLL);
  }
  byte_140C3EE01 = a1;
  KxReleaseSpinLock((volatile signed __int64 *)&PopFxGlobalDeviceAccountingLock);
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
      v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v7 = (v6 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v6;
      if ( v7 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
}
