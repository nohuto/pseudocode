/*
 * XREFs of MiWakeExtentDeletionWaiters
 * Callers:
 *     MiDeleteExtentPfns
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSignalGate
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall MiWakeExtentDeletionWaiters(__int64 a1, unsigned __int8 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf
  _QWORD *v9; // rbx

  v2 = (_QWORD *)qword_140C657C8;
  qword_140C657C8 = 0LL;
  v3 = a2;
  byte_140C657E9 = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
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
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( v2 )
  {
    do
    {
      v9 = (_QWORD *)*v2;
      KeSignalGate((__int64)(v2 + 1), 1);
      v2 = v9;
    }
    while ( v9 );
  }
}
