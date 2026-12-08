/*
 * XREFs of PopGetDope
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PoRegisterDeviceForIdleDetection
 *     PoVolumeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall PopGetDope(PDEVICE_OBJECT a1)
{
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rdi
  struct _DEVICE_OBJECT_POWER_EXTENSION *Pool2; // rax
  struct _DEVICE_OBJECT_POWER_EXTENSION *v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf

  DeviceObjectExtension = a1->DeviceObjectExtension;
  if ( !DeviceObjectExtension->Dope )
  {
    Pool2 = (struct _DEVICE_OBJECT_POWER_EXTENSION *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EPOD');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2->IdleState = PowerDeviceUnspecified;
      Pool2->CurrentState = PowerDeviceUnspecified;
      Pool2->IdleList.Blink = &Pool2->IdleList;
      Pool2->IdleList.Flink = &Pool2->IdleList;
      Pool2->DeviceObject = a1;
      v5 = KeAcquireSpinLockRaiseToDpc(&PopDopeGlobalLock);
      if ( !DeviceObjectExtension->Dope )
      {
        DeviceObjectExtension->Dope = v4;
        v4 = 0LL;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PopDopeGlobalLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'EPOD');
      }
    }
  }
  return (__int64)DeviceObjectExtension->Dope;
}
