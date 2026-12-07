/*
 * XREFs of PciGetInterruptConnectionData
 * Callers:
 *     PciProcessStartResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetInterruptConnectionData(__int64 a1, _QWORD *a2)
{
  _DWORD *Data; // rbx
  NTSTATUS DevicePropertyData; // edi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+8h] BYREF
  ULONG Type; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Type = 0;
  if ( IoGetDevicePropertyData(
         *(PDEVICE_OBJECT *)(a1 + 128),
         &INTERRUPT_CONNECTION_DATA_PKEY,
         0,
         0,
         0,
         0LL,
         (PULONG)&NumberOfBytes,
         &Type) != STATUS_BUFFER_TOO_SMALL
    || (unsigned int)NumberOfBytes < 0x60 )
  {
    return 3221225473LL;
  }
  Data = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'BicP');
  if ( !Data )
  {
    return 3221225626LL;
  }
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(a1 + 128),
                         &INTERRUPT_CONNECTION_DATA_PKEY,
                         0,
                         0,
                         NumberOfBytes,
                         Data,
                         (PULONG)&NumberOfBytes,
                         &Type);
  if ( DevicePropertyData >= 0 )
  {
    if ( (unsigned int)NumberOfBytes >= 88 * *Data + 8 )
    {
      *a2 = Data;
      return 0LL;
    }
    DevicePropertyData = STATUS_DATA_ERROR;
  }
  ExFreePoolWithTag(Data, 'BicP');
  return (unsigned int)DevicePropertyData;
}
