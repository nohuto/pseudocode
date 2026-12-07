/*
 * XREFs of IoQueryDeviceDescription
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKey
 *     pIoQueryBusDescription
 *     RtlAppendUnicodeStringToString
 *     ZwClose
 */

NTSTATUS __stdcall IoQueryDeviceDescription(
        PINTERFACE_TYPE BusType,
        PULONG BusNumber,
        PCONFIGURATION_TYPE ControllerType,
        PULONG ControllerNumber,
        PCONFIGURATION_TYPE PeripheralType,
        PULONG PeripheralNumber,
        PIO_QUERY_DEVICE_ROUTINE CalloutRoutine,
        PVOID Context)
{
  int v8; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-39h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING v12; // [rsp+50h] [rbp-19h] BYREF
  unsigned int *v13[8]; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+B0h] [rbp+47h] BYREF

  Handle = 0LL;
  v14 = -1;
  Destination = 0LL;
  if ( !BusType )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v13[4] = (unsigned int *)PeripheralType;
  v13[5] = PeripheralNumber;
  v13[6] = (unsigned int *)CalloutRoutine;
  v13[1] = BusNumber;
  v13[0] = (unsigned int *)BusType;
  v13[2] = (unsigned int *)ControllerType;
  v13[7] = (unsigned int *)Context;
  v13[3] = ControllerNumber;
  Destination.MaximumLength = 2048;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x800uLL, 'NRoI');
  if ( !Destination.Buffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlAppendUnicodeStringToString(&Destination, &CmRegistryMachineHardwareDescriptionSystemName);
  v8 = IopOpenRegistryKey(&Handle, 0LL, &Destination, 0x20019u, 0);
  if ( v8 >= 0 )
  {
    v12 = Destination;
    v8 = pIoQueryBusDescription(v13, &v12, Handle, &v14, 1);
    ZwClose(Handle);
  }
  ExFreePoolWithTag(Destination.Buffer, 0);
  if ( v8 == -2147483622 )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  return v8;
}
