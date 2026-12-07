/*
 * XREFs of IoRegisterFsRegistrationChangeMountAware
 * Callers:
 *     IoRegisterFsRegistrationChange
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     FsRtlSetDriverBacking
 *     IoGetActivityIdThread
 *     IopGetFsRegistrationInProgress
 *     IopIsKnownGoodLegacyFsFilter
 *     IopNotifyAlreadyRegisteredFileSystems
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     McTemplateK0hzr0_EtwWriteTransfer
 *     ObfReferenceObject
 */

NTSTATUS __stdcall IoRegisterFsRegistrationChangeMountAware(
        PDRIVER_OBJECT DriverObject,
        PDRIVER_FS_NOTIFICATION DriverNotificationRoutine,
        BOOLEAN SynchronizeWithMounts)
{
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v8; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rbx
  const GUID *ActivityIdThread; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( IopBlockLegacyFsFilters && !IopIsKnownGoodLegacyFsFilter((const void **)&DriverObject->DriverName) )
  {
    if ( (Microsoft_Windows_Kernel_IOEnableBits & 4) != 0 )
    {
      v11 = DriverObject->DriverName.Length >> 1;
      ActivityIdThread = IoGetActivityIdThread();
      McTemplateK0hzr0_EtwWriteTransfer(v14, v13, ActivityIdThread, v11, (__int64)DriverObject->DriverName.Buffer);
    }
    return STATUS_NOT_SUPPORTED;
  }
  result = FsRtlSetDriverBacking(DriverObject, 1u);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !SynchronizeWithMounts )
  {
LABEL_22:
    ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
    goto LABEL_5;
  }
  if ( !ExAcquireResourceExclusiveLite(&IopDatabaseResource, 0) )
  {
    if ( IopGetFsRegistrationInProgress() )
    {
      v8 = STATUS_RETRY;
      goto LABEL_9;
    }
    goto LABEL_22;
  }
LABEL_5:
  if ( (__int64 *)IopFsNotifyChangeQueueHead != &IopFsNotifyChangeQueueHead
    && *(PDRIVER_OBJECT *)(qword_140C5DB68 + 16) == DriverObject
    && *(PDRIVER_FS_NOTIFICATION *)(qword_140C5DB68 + 24) == DriverNotificationRoutine )
  {
    ExReleaseResourceLite(&IopDatabaseResource);
    v8 = STATUS_DEVICE_ALREADY_ATTACHED;
LABEL_9:
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v8;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'sFoI');
  if ( !Pool2 )
  {
    ExReleaseResourceLite(&IopDatabaseResource);
    v8 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_9;
  }
  Pool2[2] = DriverObject;
  Pool2[3] = DriverNotificationRoutine;
  v10 = (_QWORD *)qword_140C5DB68;
  if ( *(__int64 **)qword_140C5DB68 != &IopFsNotifyChangeQueueHead )
  {
    __fastfail(3u);
  }
  *Pool2 = &IopFsNotifyChangeQueueHead;
  Pool2[1] = v10;
  *v10 = Pool2;
  qword_140C5DB68 = (__int64)Pool2;
  if ( SynchronizeWithMounts == 1 )
  {
    while ( IopMountsInProgress )
    {
      ++IopMountCompletionWaiters;
      ExReleaseResourceLite(&IopDatabaseResource);
      KeWaitForSingleObject(&IopMountCompletionEvent, Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(&IopDatabaseResource, 1u);
      if ( --IopMountCompletionWaiters )
      {
        if ( !IopMountsInProgress )
        {
          break;
        }
      }
      KeResetEvent(&IopMountCompletionEvent);
    }
  }
  IopNotifyAlreadyRegisteredFileSystems(
    (__int64 **)&IopNetworkFileSystemQueueHead,
    (__int64 (__fastcall *)(__int64 *, _QWORD))DriverNotificationRoutine,
    0);
  IopNotifyAlreadyRegisteredFileSystems(
    (__int64 **)&IopCdRomFileSystemQueueHead,
    (__int64 (__fastcall *)(__int64 *, _QWORD))DriverNotificationRoutine,
    1);
  IopNotifyAlreadyRegisteredFileSystems(
    (__int64 **)&IopDiskFileSystemQueueHead,
    (__int64 (__fastcall *)(__int64 *, _QWORD))DriverNotificationRoutine,
    1);
  IopNotifyAlreadyRegisteredFileSystems(
    (__int64 **)&IopTapeFileSystemQueueHead,
    (__int64 (__fastcall *)(__int64 *, _QWORD))DriverNotificationRoutine,
    1);
  ExReleaseResourceLite(&IopDatabaseResource);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ObfReferenceObject(DriverObject);
  return 0;
}
