/*
 * XREFs of ACPICreateRootSymbolicLink
 * Callers:
 *     ACPIDispatchAddDevice
 * Callees:
 *     <none>
 */

void __fastcall ACPICreateRootSymbolicLink(PDEVICE_OBJECT DeviceObject)
{
  WCHAR *Pool2; // rbx
  ULONG v3; // r8d
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp+10h] BYREF

  ResultLength = 0;
  DestinationString = 0LL;
  if ( IoGetDeviceProperty(DeviceObject, DevicePropertyPhysicalDeviceObjectName, 0, 0LL, &ResultLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ResultLength + 2LL, 'SpcA');
    if ( Pool2 )
    {
      v3 = (unsigned __int16)(ResultLength + 2);
      ResultLength = v3;
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyPhysicalDeviceObjectName, v3, Pool2, &ResultLength) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, Pool2);
        IoCreateSymbolicLink(&ACPISymbolicLinkName, &DestinationString);
      }
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
