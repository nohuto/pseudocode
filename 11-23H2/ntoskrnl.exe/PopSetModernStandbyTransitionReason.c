/*
 * XREFs of PopSetModernStandbyTransitionReason
 * Callers:
 *     PopSleepstudyStartNextSession
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopSetModernStandbyTransitionReason(char a1, int a2)
{
  ULONGLONG InterruptTimePrecise; // rbp
  unsigned __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  LARGE_INTEGER v11; // [rsp+40h] [rbp+18h] BYREF

  v11.QuadPart = 0LL;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&v11);
  v5 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
  if ( byte_140C0B750 != a1 )
  {
    byte_140C0B750 = a1;
    if ( a1 )
    {
      dword_140C0B754 = a2;
    }
    else
    {
      dword_140C0B758 = a2;
      qword_140C0B760 = InterruptTimePrecise;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PopModernStandbyTransitionInfo);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
}
