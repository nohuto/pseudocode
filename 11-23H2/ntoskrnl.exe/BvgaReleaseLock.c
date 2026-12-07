/*
 * XREFs of BvgaReleaseLock
 * Callers:
 *     BvgaBitBlt
 *     BvgaDisplayString
 *     BvgaEnableBootDriver
 *     BvgaNotifyDisplayOwnershipLost
 *     BvgaSolidColorFill
 *     BvgaUpdateProgressBar
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void BvgaReleaseLock()
{
  unsigned __int64 v0; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf

  v0 = (unsigned __int8)BvgaOldIrql;
  KxReleaseSpinLock((volatile signed __int64 *)&BootDriverLock);
  if ( (unsigned __int8)v0 <= 2u )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v4 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
        v5 = (v4 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v4;
        if ( v5 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v0);
  }
}
