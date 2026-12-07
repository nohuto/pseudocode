/*
 * XREFs of KzSetIrqlUnsafe
 * Callers:
 *     KiApcInterrupt
 *     KiChainedDispatch
 *     KiDpcInterrupt
 *     KiHvInterruptDispatch
 *     KiHvInterruptSubDispatch
 *     KiIdleLoop
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiIpiInterruptSubDispatch
 *     KiMcheckAbort
 *     KiNmiInterruptStart
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemStartup
 *     KiVmbusInterruptDispatch
 *     KiVmbusInterruptSubDispatch
 *     KxIsrLinkage
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

unsigned __int8 __fastcall KzSetIrqlUnsafe(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v3; // r9
  _DWORD *v4; // r11
  int v5; // r10d
  unsigned __int8 v6; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  int v9; // edx
  bool v10; // zf

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > a1 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v6 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && (unsigned __int8)v1 <= 0xFu && v6 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v1 + 1));
        v10 = (v9 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v9;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v1);
  }
  else
  {
    v3 = KeGetCurrentIrql();
    __writecr8(a1);
    if ( (_DWORD)KiIrqlFlags
      && ((unsigned __int8)KiIrqlFlags & 1) != 0
      && v3 <= 0xFu
      && (unsigned __int8)(a1 - 2) <= 0xDu )
    {
      v4 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v3 == a1 )
      {
        v5 = 1 << a1;
      }
      else
      {
        v5 = ((1LL << (a1 + 1)) - 1) & (-1LL << (v3 + 1)) & 0xFFFFFFFC;
      }
      v4[5] |= v5;
    }
  }
  return CurrentIrql;
}
