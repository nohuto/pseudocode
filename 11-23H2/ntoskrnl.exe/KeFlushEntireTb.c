/*
 * XREFs of KeFlushEntireTb
 * Callers:
 *     MiRebaseDynamicRelocationRegions
 * Callees:
 *     ExFlushTb
 *     KiFlushAddressSpaceTb
 *     KiIsFlushEntire
 *     KiRemoveSystemWorkPriorityKick
 *     KxFlushEntireTb
 */

char KeFlushEntireTb()
{
  char result; // al
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v6; // r8
  int v7; // eax
  bool v8; // zf

  if ( (HvlEnlightenments & 4) != 0
    && ((HvlEnlightenments & 2) != 0
     || (HvlEnlightenments & 0x800000) != 0 && KiIsFlushEntire(3)
     || (_DWORD)KeNumberProcessors_0 != 1) )
  {
    result = KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
  }
  else
  {
    result = KxFlushEntireTb(2);
  }
  if ( ExTbFlushActive )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v3) = 0x8000;
      }
      else
      {
        v3 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v3;
    }
    ExFlushTb(0, 0LL, 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v4 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v4 <= 0xFu && CurrentIrql <= 0xFu && v4 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v6 = CurrentPrcb->SchedulerAssist;
        v7 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v8 = (v7 & v6[5]) == 0;
        v6[5] &= v7;
        if ( v8 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
