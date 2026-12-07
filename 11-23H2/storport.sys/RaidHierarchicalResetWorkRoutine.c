/*
 * XREFs of RaidHierarchicalResetWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RaidUnitHierarchicalReset
 *     RaUnitReleaseRemoveLock
 *     StorLogIoError
 */

void __fastcall RaidHierarchicalResetWorkRoutine(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM *Context)
{
  void *DeviceExtension; // rdi
  _IO_WORKITEM *v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeviceExtension + 230, &LockHandle);
  v4 = (_IO_WORKITEM *)*((_QWORD *)DeviceExtension + 227);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 == Context )
  {
    StorLogIoError(*((_QWORD *)DeviceExtension + 3), *((_DWORD *)DeviceExtension + 24), -2147221375, 1);
    ++*(_DWORD *)(*((_QWORD *)DeviceExtension + 3) + 4636LL);
    RaidUnitHierarchicalReset((__int64)DeviceExtension);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeviceExtension + 230, &LockHandle);
    if ( *((_IO_WORKITEM **)DeviceExtension + 227) == Context )
    {
      *((_QWORD *)DeviceExtension + 227) = 0LL;
      *((_DWORD *)DeviceExtension + 456) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IoFreeWorkItem(Context);
  RaUnitReleaseRemoveLock((__int64)DeviceExtension);
}
