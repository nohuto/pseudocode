/*
 * XREFs of PopFxSetDripsBlockedByDeviceActivity
 * Callers:
 *     PopFxPlatformStateAvailable
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxUpdateDeviceIRPhaseAccounting
 *     PopFxUpdateGlobalDeviceAccountingInfo
 */

__int64 __fastcall PopFxSetDripsBlockedByDeviceActivity(char a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v6; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
  if ( byte_140C3EE01 )
  {
    if ( PopFxGlobalDeviceAccountingInfo[0] == a1 )
    {
      goto LABEL_8;
    }
    if ( a1 )
    {
      qword_140C3EE08 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      PopFxUpdateGlobalDeviceAccountingInfo(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    }
  }
  if ( PopFxGlobalDeviceAccountingInfo[0] != a1 )
  {
    PopFxGlobalDeviceAccountingInfo[0] = a1;
    PopFxUpdateDeviceIRPhaseAccounting(a1);
  }
LABEL_8:
  result = KxReleaseSpinLock((volatile signed __int64 *)&PopFxGlobalDeviceAccountingLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v6 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v6 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return result;
}
