/*
 * XREFs of sub_1C0034388 @ 0x1C0034388
 * Callers:
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0034388(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  NTSTATUS DeviceProperty; // esi
  void *Pool2; // rdi
  __int16 v6; // cx
  ULONG BufferLength; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(DeviceObject, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &BufferLength);
  if ( DeviceProperty == -1073741789 )
  {
    if ( BufferLength )
    {
      Pool2 = (void *)ExAllocatePool2(64LL, BufferLength, 1885500277LL);
      if ( Pool2 )
      {
        DeviceProperty = IoGetDeviceProperty(
                           DeviceObject,
                           DevicePropertyPhysicalDeviceObjectName,
                           BufferLength,
                           Pool2,
                           &BufferLength);
        if ( DeviceProperty < 0 )
        {
          ExFreePoolWithTag(Pool2, 0x70627375u);
        }
        else
        {
          v6 = BufferLength;
          if ( BufferLength > 2 )
            *(_WORD *)a2 = BufferLength - 2;
          *(_WORD *)(a2 + 2) = v6;
          *(_QWORD *)(a2 + 8) = Pool2;
        }
      }
    }
  }
  return (unsigned int)DeviceProperty;
}
