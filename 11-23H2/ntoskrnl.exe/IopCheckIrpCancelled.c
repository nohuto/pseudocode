/*
 * XREFs of IopCheckIrpCancelled
 * Callers:
 *     IopWaitForSynchronousIoEvent
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

bool __fastcall IopCheckIrpCancelled(__int64 a1, PIRP a2)
{
  bool v2; // di
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v4; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v7; // edx
  bool v8; // zf

  v2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( !*(_DWORD *)(a1 + 4) )
  {
    v2 = a2->Cancel == 1;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v4 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v4 <= 0xFu && CurrentIrql <= 0xFu && v4 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v2;
}
