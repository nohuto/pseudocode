/*
 * XREFs of PfpServiceMainThreadUnboost
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetActualBasePriorityThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall PfpServiceMainThreadUnboost(_DWORD *P)
{
  void *v2; // rbx
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140C650D8);
  if ( !P || dword_140C650E0 == P[41] )
  {
    v2 = (void *)qword_140C650C8;
    if ( qword_140C650C8 )
    {
      qword_140C650C8 = 0LL;
      KeSetActualBasePriorityThread((ULONG_PTR)v2, dword_140C650D0);
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C650D8);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v3 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( v2 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v2, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
