/*
 * XREFs of IoAcquireKsrPersistentMemoryEx
 * Callers:
 *     IoAcquireKsrPersistentMemory
 * Callees:
 *     ExIsSoftBoot
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PipGetPersistentMemory
 */

NTSTATUS IoAcquireKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PVOID Buffer,
        PSIZE_T Size)
{
  _DWORD *DeviceNode; // rcx
  struct _DRIVER_OBJECT *v12; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v14; // rcx
  unsigned __int16 *v15; // rdi
  _WORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
      v12 = PhysicalDeviceObject->DriverObject;
      if ( v12 )
      {
        IoAddTriageDumpDataBlock((__int64)v12, (PVOID)(unsigned int)v12->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v14 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v14 )
      {
        v15 = (unsigned __int16 *)(v14 + 40);
        IoAddTriageDumpDataBlock((__int64)v14, (PVOID)0x388);
        if ( *v15 )
        {
          IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v15 + 1), (PVOID)*v15);
        }
        v16 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v16 )
        {
          IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v17 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v17 )
        {
          if ( *(_WORD *)(v17 + 56) )
          {
            IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2);
            v18 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 64), (PVOID)*(unsigned __int16 *)(v18 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  if ( ExIsSoftBoot() )
  {
    return PipGetPersistentMemory(
             (__int64)DriverObject,
             (__int64)PhysicalDeviceObject,
             (const void **)PhysicalDeviceId,
             DataTag,
             DataVersion,
             Size,
             Buffer,
             1);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
