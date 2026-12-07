/*
 * XREFs of IopRemoveHardErrorPacket
 * Callers:
 *     IopHardErrorThread
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 IopRemoveHardErrorPacket()
{
  KIRQL v0; // al
  __int64 v1; // rbx
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v7; // edx
  bool v8; // zf

  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140C5DDD0);
  v1 = qword_140C5DDC0;
  v2 = v0;
  v3 = *(_QWORD *)qword_140C5DDC0;
  if ( *(__int64 **)(qword_140C5DDC0 + 8) != &qword_140C5DDC0 || *(_QWORD *)(v3 + 8) != qword_140C5DDC0 )
  {
    __fastfail(3u);
  }
  qword_140C5DDC0 = *(_QWORD *)qword_140C5DDC0;
  *(_QWORD *)(v3 + 8) = &qword_140C5DDC0;
  IopCurrentHardError = v1;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C5DDD0);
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
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return v1;
}
