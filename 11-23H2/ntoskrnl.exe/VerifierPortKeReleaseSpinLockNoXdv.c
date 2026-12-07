/*
 * XREFs of VerifierPortKeReleaseSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierPortKeReleaseSpinLockNoXdv(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  char *v3; // rdi
  unsigned __int64 v4; // rbx
  volatile signed __int64 *v5; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf

  v3 = 0LL;
  v4 = a2;
  v5 = (volatile signed __int64 *)a1;
  if ( (MmVerifierData & 1) != 0 )
  {
    v3 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2, a3, a1);
  }
  KxReleaseSpinLock(v5);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v10 = (v9 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v3);
  }
}
