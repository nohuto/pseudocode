/*
 * XREFs of IoQueryKsrPersistentMemorySizeEx
 * Callers:
 *     IoQueryKsrPersistentMemorySize
 * Callees:
 *     ExIsSoftBoot
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PipGetPersistentMemory
 */

NTSTATUS IoQueryKsrPersistentMemorySizeEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PSIZE_T BufferSize)
{
  _DWORD *DeviceNode; // rcx
  struct _DRIVER_OBJECT *v11; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v13; // rcx
  unsigned __int16 *v14; // rdi
  _WORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  NTSTATUS result; // eax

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
      v11 = PhysicalDeviceObject->DriverObject;
      if ( v11 )
      {
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)(unsigned int)v11->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v13 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v13 )
      {
        v14 = (unsigned __int16 *)(v13 + 40);
        IoAddTriageDumpDataBlock((__int64)v13, (PVOID)0x388);
        if ( *v14 )
        {
          IoAddTriageDumpDataBlock((__int64)v14, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v14 + 1), (PVOID)*v14);
        }
        v15 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v15 )
        {
          IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v16 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v16 )
        {
          if ( *(_WORD *)(v16 + 56) )
          {
            IoAddTriageDumpDataBlock(v16 + 56, (PVOID)2);
            v17 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v17 + 64), (PVOID)*(unsigned __int16 *)(v17 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  *BufferSize = 0LL;
  if ( !ExIsSoftBoot() )
  {
    return STATUS_NOT_SUPPORTED;
  }
  result = PipGetPersistentMemory(
             (__int64)DriverObject,
             (__int64)PhysicalDeviceObject,
             (const void **)PhysicalDeviceId,
             DataTag,
             DataVersion,
             BufferSize,
             0LL,
             0);
  if ( result == STATUS_BUFFER_TOO_SMALL && *BufferSize )
  {
    return 0;
  }
  return result;
}
