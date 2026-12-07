/*
 * XREFs of PnpLockDeviceActionQueue
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     IoControlPnpDeviceActionQueue
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

void PnpLockDeviceActionQueue()
{
  unsigned __int64 v0; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf
  unsigned __int8 v6; // al
  struct _KPRCB *v7; // r9
  int v8; // eax
  _DWORD *v9; // r8

  while ( 1 )
  {
    PpDevNodeLockTree(1);
    v0 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
    if ( !PnpEnumerationInProgress )
    {
      break;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v0 <= 0xFu
        && CurrentIrql >= 2u )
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
    PpDevNodeUnlockTree(1);
    KeWaitForSingleObject(&PnpEnumerationLock, Executive, 0, 0, 0LL);
  }
  PnpEnumerationInProgress = 1;
  KeResetEvent(&PnpEnumerationLock);
  KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v6 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && (unsigned __int8)v0 <= 0xFu && v6 >= 2u )
    {
      v7 = KeGetCurrentPrcb();
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
      v9 = v7->SchedulerAssist;
      v5 = (v8 & v9[5]) == 0;
      v9[5] &= v8;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v7);
      }
    }
  }
  __writecr8(v0);
}
