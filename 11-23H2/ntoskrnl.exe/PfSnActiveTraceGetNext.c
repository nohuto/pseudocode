/*
 * XREFs of PfSnActiveTraceGetNext
 * Callers:
 *     PfSnNameRemoveAll
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 *__fastcall PfSnActiveTraceGetNext(_EX_RUNDOWN_REF *a1)
{
  unsigned __int64 v2; // rbp
  _EX_RUNDOWN_REF *v3; // rbx
  __int64 *i; // rbx
  __int64 *v5; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140C6A6D0);
  v3 = a1 + 2;
  if ( !a1 )
  {
    v3 = (_EX_RUNDOWN_REF *)&qword_140C6A6C8;
  }
  for ( i = (__int64 *)v3->Count; i != &PfSnGlobals; i = (__int64 *)i[1] )
  {
    v5 = i - 1;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)i + 44) )
    {
      goto LABEL_6;
    }
  }
  v5 = 0LL;
LABEL_6:
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C6A6D0);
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
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v11 = (v10 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  if ( a1 )
  {
    ExReleaseRundownProtection_0(a1 + 45);
  }
  return v5;
}
