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
  _KLOCK_QUEUE_HANDLE *v3; // rcx
  _QWORD *v4; // rdx
  struct _DEVICE_OBJECT *i; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v8) = 4;
    }
    else
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  v3 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v3, (volatile __int64 *)v3->LockQueue.Lock);
  }
  else
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v3->LockQueue.Lock, (__int64)v3);
    if ( v4 )
    {
      KxWaitForLockOwnerShip(v3, v4);
    }
  }
  for ( i = DeviceObject->AttachedDevice; i; i = i->AttachedDevice )
  {
    DeviceObject = i;
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)&DeviceObject[-1].DeviceLock.Header.WaitListHead, 1, 1, 1953261124);
  }
  ObpIncrPointerCount((volatile signed __int64 *)&DeviceObject[-1].DeviceLock.Header.WaitListHead);
  KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160));
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v11 = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return DeviceObject;
}
