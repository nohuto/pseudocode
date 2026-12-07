/*
 * XREFs of IoAllocateDriverObjectExtension
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

NTSTATUS __stdcall IoAllocateDriverObjectExtension(
        PDRIVER_OBJECT DriverObject,
        PVOID ClientIdentificationAddress,
        ULONG DriverObjectExtensionSize,
        PVOID *DriverObjectExtension)
{
  char v4; // si
  struct _DRIVER_OBJECT *Pool2; // rax
  struct _DRIVER_OBJECT *v9; // rbx
  KIRQL v10; // r9
  struct _DRIVER_OBJECT *v11; // r8
  struct _DRIVER_OBJECT *v12; // rdx

  *DriverObjectExtension = 0LL;
  v4 = 0;
  if ( DriverObjectExtensionSize > 0xFFFFFFEF )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2 = (struct _DRIVER_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DriverObjectExtensionSize + 16LL, 'virD');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Pool2->DeviceObject = (PDEVICE_OBJECT)ClientIdentificationAddress;
  v10 = KeAcquireQueuedSpinLock(0xAuLL);
  v11 = DriverObject->DriverExtension[1].DriverObject;
  v12 = v11;
  if ( v11 )
  {
    while ( v12->DeviceObject != ClientIdentificationAddress )
    {
      v12 = *(struct _DRIVER_OBJECT **)&v12->Type;
      if ( !v12 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    *(_QWORD *)&v9->Type = v11;
    v4 = 1;
    DriverObject->DriverExtension[1].DriverObject = v9;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v10);
  if ( v4 )
  {
    *DriverObjectExtension = &v9->Flags;
    return 0;
  }
  else
  {
    ExFreePoolWithTag(v9, 0);
    return STATUS_OBJECT_NAME_COLLISION;
  }
}
