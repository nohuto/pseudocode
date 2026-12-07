/*
 * XREFs of IoGetDmaAdapter
 * Callers:
 *     DifIoGetDmaAdapterWrapper
 *     VfGetDmaAdapter
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IoAddTriageDumpDataBlock
 *     IoGetDeviceProperty
 *     KeBugCheckEx
 *     memmove
 *     memset
 *     PiGetDmaAdapterFromBusInterface
 */

struct _DMA_ADAPTER *__stdcall IoGetDmaAdapter(
        PDEVICE_OBJECT PhysicalDeviceObject,
        struct _DEVICE_DESCRIPTION *DeviceDescription,
        PULONG NumberOfMapRegisters)
{
  struct _DMA_ADAPTER *DmaAdapterFromBusInterface; // rdi
  _DWORD *DeviceNode; // rcx
  size_t v9; // r8
  NTSTATUS DeviceProperty; // eax
  int v11; // edx
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v14; // rcx
  unsigned __int16 *v15; // rsi
  _WORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  ULONG ResultLength[4]; // [rsp+30h] [rbp-88h] BYREF
  _DWORD v20[16]; // [rsp+40h] [rbp-78h] BYREF

  memset(v20, 0, sizeof(v20));
  DmaAdapterFromBusInterface = 0LL;
  ResultLength[0] = 0;
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
      DriverObject = PhysicalDeviceObject->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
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
        if ( v17 && *(_WORD *)(v17 + 56) )
        {
          IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2);
          v18 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
          IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 64), (PVOID)*(unsigned __int16 *)(v18 + 56));
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
    ((void (__fastcall *)(struct _KTHREAD *, PDEVICE_OBJECT))off_140C01D18[0])(
      KeGetCurrentThread(),
      PhysicalDeviceObject);
    if ( ((DeviceDescription->InterfaceType + 1) & 0xFFFFFFEF) == 0 )
    {
      if ( DeviceDescription->Version >= 3 )
      {
        v9 = 0LL;
        if ( DeviceDescription->Version == 3 )
        {
          v9 = 64LL;
        }
      }
      else
      {
        v9 = 40LL;
      }
      memmove(v20, DeviceDescription, v9);
      DeviceProperty = IoGetDeviceProperty(PhysicalDeviceObject, DevicePropertyLegacyBusType, 4u, &v20[5], ResultLength);
      v11 = v20[5];
      DeviceDescription = (struct _DEVICE_DESCRIPTION *)v20;
      if ( DeviceProperty < 0 )
      {
        v11 = 1;
      }
      v20[5] = v11;
    }
    DmaAdapterFromBusInterface = (struct _DMA_ADAPTER *)PiGetDmaAdapterFromBusInterface(
                                                          PhysicalDeviceObject,
                                                          (__int64)DeviceDescription,
                                                          (__int64)NumberOfMapRegisters);
    ((void (__fastcall *)(struct _KTHREAD *, _QWORD))off_140C01D18[0])(KeGetCurrentThread(), 0LL);
  }
  return DmaAdapterFromBusInterface;
}
