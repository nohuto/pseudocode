/*
 * XREFs of HalpCmciResetStateAMD
 * Callers:
 *     HalpCmciHandler
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall HalpCmciResetStateAMD(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r10
  __int64 v4; // r8
  unsigned __int8 v5; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v7; // r8
  int v8; // eax
  bool v9; // zf
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v4) = 0x8000;
    }
    else
    {
      v4 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v4;
  }
  HalpCmciSetProcessorConfigAMD(a1, 1, a2);
  if ( (_DWORD)KiIrqlFlags )
  {
    v5 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v5 <= 0xFu && CurrentIrql <= 0xFu && v5 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v7 = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v9 = (v8 & v7[5]) == 0;
      v7[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
