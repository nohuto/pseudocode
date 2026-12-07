/*
 * XREFs of IoGetAttachedDeviceReference
 * Callers:
 *     CmpGetVolumeClusterSize
 *     CmpVolumeManagerGetContextForFile
 *     HalpQueryPccInterface
 *     IoBuildPoDeviceNotifyList
 *     IopFilterResourceRequirementsCall
 *     IoShutdownSystem
 *     VfIrpSendSynchronousIrp
 *     WmipForwardWmiIrp
 *     WmipGetFilePDO
 *     WmipRegisterDevice
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     ObpIncrPointerCount
 *     ObpPushStackInfo
 */

PDEVICE_OBJECT __stdcall IoGetAttachedDeviceReference(PDEVICE_OBJECT DeviceObject)
{
  unsigned __int8 CurrentIrql; // di
  volatile __int64 **v3; // rcx
  _QWORD *v4; // rdx
  struct _DEVICE_OBJECT *i; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *SchedulerAssist; // r8
  __int64 v11; // r9
  unsigned __int8 v12; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v14; // r8
  int v15; // eax
  bool v16; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  v3 = (volatile __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v3, v3[1]);
  }
  else
  {
    v4 = (_QWORD *)_InterlockedExchange64(v3[1], (__int64)v3);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)v3, v4);
    }
  }
  for ( i = DeviceObject->AttachedDevice; i; i = i->AttachedDevice )
  {
    DeviceObject = i;
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_DWORD)DeviceObject - 48);
  }
  ObpIncrPointerCount((volatile signed __int64 *)&DeviceObject[-1].DeviceLock.Header.WaitListHead);
  KxReleaseQueuedSpinLock((signed __int64)KeGetPcr()->NtTib.ArbitraryUserPointer + 160, v6, v7, v8);
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v16 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return DeviceObject;
}
