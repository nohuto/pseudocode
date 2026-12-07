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

char __fastcall KeFlushEntireTb(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  unsigned __int8 v7; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v9; // r8
  int v10; // eax
  bool v11; // zf

  if ( (HvlEnlightenments & 4) != 0
    && ((HvlEnlightenments & 2) != 0
     || (HvlEnlightenments & 0x800000) != 0 && KiIsFlushEntire(3)
     || (_DWORD)KeNumberProcessors_0 != 1) )
  {
    LOBYTE(a3) = 1;
    result = KiFlushAddressSpaceTb(0LL, 0LL, a3, 1);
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
        LODWORD(v6) = 0x8000;
      }
      else
      {
        v6 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v6;
    }
    ExFlushTb(0, 0LL, 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v7 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu && CurrentIrql <= 0xFu && v7 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v9 = CurrentPrcb->SchedulerAssist;
        v10 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v11 = (v10 & v9[5]) == 0;
        v9[5] &= v10;
        if ( v11 )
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
