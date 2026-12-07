/*
 * XREFs of KeFlushRsb
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     KiFlushCurrentRsb
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 KeFlushRsb()
{
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int8 v4; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v6; // r8
  int v7; // eax
  bool v8; // zf
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 12 )
    {
      LODWORD(v2) = 4096;
    }
    else
    {
      v2 = (-1LL << (CurrentIrql + 1)) & 0x1FFC;
    }
    SchedulerAssist[5] |= v2;
  }
  KiIpiSendPacket(1, 0LL, (__int64)KiFlushRsbTarget, 0LL, 0LL, 0LL);
  KiIpiStallOnPacketTargetsPrcb(v3, (__int64)KeGetCurrentPrcb());
  KiFlushCurrentRsb();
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
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
