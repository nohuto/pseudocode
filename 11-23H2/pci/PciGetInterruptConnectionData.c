/*
 * XREFs of PciGetInterruptConnectionData @ 0x1C004BA9C
 * Callers:
 *     PciProcessStartResources @ 0x1C004B7F0 (PciProcessStartResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetInterruptConnectionData(__int64 a1, _QWORD *a2)
{
  _DWORD *Data; // rbx
  NTSTATUS DevicePropertyData; // edi
  ULONG RequiredSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG Type; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  RequiredSize = 0;
  Type = 0;
  if ( IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(a1 + 128),
         &INTERRUPT_CONNECTION_DATA_PKEY,
         0,
         0,
         0,
         0LL,
         &RequiredSize,
         &Type) != -1073741789
    || RequiredSize < 0x60 )
  {
    return 3221225473LL;
  }
  Data = (_DWORD *)ExAllocatePool2(64LL, RequiredSize, 1114202960LL);
  if ( !Data )
    return 3221225626LL;
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(a1 + 128),
                         &INTERRUPT_CONNECTION_DATA_PKEY,
                         0,
                         0,
                         RequiredSize,
                         Data,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData >= 0 )
  {
    if ( RequiredSize >= 88 * *Data + 8 )
    {
      *a2 = Data;
      return 0LL;
    }
    DevicePropertyData = -1073741762;
  }
  ExFreePoolWithTag(Data, 0x42696350u);
  return (unsigned int)DevicePropertyData;
}
