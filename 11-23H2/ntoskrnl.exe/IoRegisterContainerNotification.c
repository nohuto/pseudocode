/*
 * XREFs of IoRegisterContainerNotification
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRegisterCallback
 *     ExReleasePushLockEx
 *     ExUnregisterCallback
 *     IopGetDevicePDO
 *     IopGetSessionIdFromPDO
 *     IopSetFileObjectExtensionFlag
 *     KeLeaveCriticalRegionThread
 *     MmGetSessionObjectById
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

NTSTATUS __stdcall IoRegisterContainerNotification(
        IO_CONTAINER_NOTIFICATION_CLASS NotificationClass,
        PIO_CONTAINER_NOTIFICATION_FUNCTION CallbackFunction,
        PVOID NotificationInformation,
        ULONG NotificationInformationLength,
        PVOID CallbackRegistration)
{
  NTSTATUS v5; // ebx
  PIO_CONTAINER_NOTIFICATION_FUNCTION v7; // r15
  struct _KTHREAD *CurrentThread; // rax
  struct _FILE_OBJECT *v10; // rsi
  PVOID *v11; // rcx
  PVOID *v12; // rax
  _QWORD *Pool2; // rax
  _QWORD *v14; // rdi
  PVOID v15; // rbp
  void *SessionObjectById; // r12
  void *DeviceObject; // r14
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v19; // r15
  unsigned int SessionIdFromPDO; // eax
  _QWORD *v21; // rax

  v5 = 0;
  v7 = CallbackFunction;
  if ( NotificationClass >= IoMaxContainerNotificationClass )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( NotificationInformationLength == 32 && *(_DWORD *)NotificationInformation == 32 )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = (struct _FILE_OBJECT *)*((_QWORD *)NotificationInformation + 1);
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(&IopSessionNotificationLock, 0);
    v11 = (PVOID *)IopSessionNotificationQueueHead;
    while ( v11 != &IopSessionNotificationQueueHead )
    {
      v12 = v11;
      v11 = (PVOID *)*v11;
      if ( v12[5] == v10 )
      {
        v5 = STATUS_ALREADY_COMMITTED;
        goto LABEL_30;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'nSoI');
    v14 = Pool2;
    if ( !Pool2 )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_30;
    }
    v15 = ExRegisterCallback(
            (PCALLBACK_OBJECT)IopSessionCallbackObject,
            (PCALLBACK_FUNCTION)IopDispatchSessionNotifications,
            Pool2);
    if ( !v15 )
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_28;
    }
    SessionObjectById = 0LL;
    switch ( v10->Type )
    {
      case 3:
        DeviceObject = v10->DeviceObject;
        if ( (*((_DWORD *)v10[1].FileName.Buffer + 8) & 0x400) != 0 )
        {
          DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO((__int64)v10);
          v19 = DevicePDO;
          if ( DevicePDO )
          {
            SessionIdFromPDO = IopGetSessionIdFromPDO(DevicePDO);
            SessionObjectById = MmGetSessionObjectById(SessionIdFromPDO);
            ObfDereferenceObject(v19);
          }
          v7 = CallbackFunction;
        }
        *((_DWORD *)v10[1].FileName.Buffer + 8) |= 0x1000u;
        break;
      case 4:
        DeviceObject = v10;
        break;
      case 5:
        DeviceObject = v10->DeviceObject->DriverObject;
        v5 = IopSetFileObjectExtensionFlag(v10, 2, 1);
        if ( v5 < 0 )
        {
LABEL_28:
          ExFreePoolWithTag(v14, 0);
          if ( v15 )
          {
            ExUnregisterCallback(v15);
          }
LABEL_30:
          ExReleasePushLockEx(&IopSessionNotificationLock, 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          return v5;
        }
        break;
      default:
        v5 = STATUS_INVALID_PARAMETER_3;
        goto LABEL_28;
    }
    ObfReferenceObject(DeviceObject);
    v14[5] = v10;
    v14[2] = DeviceObject;
    v14[4] = v15;
    v14[8] = *((_QWORD *)NotificationInformation + 3);
    *((_DWORD *)v14 + 14) = *((_DWORD *)NotificationInformation + 4);
    v14[3] = v7;
    v14[6] = SessionObjectById;
    *(_QWORD *)CallbackRegistration = v15;
    v21 = (_QWORD *)qword_140C5D8C8;
    if ( *(PVOID **)qword_140C5D8C8 != &IopSessionNotificationQueueHead )
    {
      __fastfail(3u);
    }
    *v14 = &IopSessionNotificationQueueHead;
    v14[1] = v21;
    *v21 = v14;
    qword_140C5D8C8 = (__int64)v14;
    goto LABEL_30;
  }
  return STATUS_INVALID_PARAMETER_4;
}
