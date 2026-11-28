/*
 * XREFs of USBD_QueryUsbCapability @ 0x1C0007A78
 * Callers:
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007920 (QueryUSBStackAndDeviceCapabilities.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     USBDInternal_BuildandSendIoctlSynchronously @ 0x1C001752C (USBDInternal_BuildandSendIoctlSynchronously.c)
 */

NTSTATUS __stdcall USBD_QueryUsbCapability(
        USBD_HANDLE USBDHandle,
        const GUID *CapabilityType,
        ULONG OutputBufferLength,
        PUCHAR OutputBuffer,
        PULONG ResultLength)
{
  NTSTATUS v9; // ebx
  int v10; // eax

  if ( ResultLength )
    *ResultLength = 0;
  if ( KeGetCurrentIrql() )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "PASSIVE_LEVEL required\n");
    return -1073741811;
  }
  if ( !USBDHandle )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    return -1073741811;
  }
  if ( !CapabilityType )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "CapabilityType cant be NULL\n");
    return -1073741811;
  }
  if ( OutputBufferLength )
  {
    if ( !OutputBuffer )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "OutputBuffer cant be NULL if OutputBufferLength is not zero\n");
      return -1073741811;
    }
  }
  else if ( OutputBuffer )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL if OutputBufferLength is zero\n");
    return -1073741811;
  }
  v10 = *((_DWORD *)USBDHandle + 54);
  if ( v10 == -1 )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(
        0x4Du,
        0,
        "Could not exchange an interface with the Underlying USB core stack, querrying for capability is not possible\n");
    return -1073741822;
  }
  if ( v10 == 1536 )
  {
    if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0x10uLL) == 16 )
    {
      if ( OutputBuffer )
      {
        v9 = -1073741811;
        if ( g_EnableDbgPrints )
          DbgPrintEx(
            0x4Du,
            0,
            "OutputBuffer must be NULL for GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE\n");
        return v9;
      }
      if ( !*((_BYTE *)USBDHandle + 224) )
      {
        if ( g_EnableDbgPrints )
          DbgPrintEx(0x4Du, 3u, "Device is not High Speed\n");
        return -1073741637;
      }
      return 0;
    }
    if ( RtlCompareMemory(CapabilityType, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) != 16 )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "QueryUsbCapability not supported/implemented by core stack\n");
      return -1073741822;
    }
    if ( !OutputBuffer )
      return 0;
    v9 = -1073741811;
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "OutputBuffer must be NULL for GUID_USB_CAPABILITY_SELECTIVE_SUSPEND\n");
  }
  else
  {
    v9 = USBDInternal_BuildandSendIoctlSynchronously(
           *((PDEVICE_OBJECT *)USBDHandle + 7),
           *((PDEVICE_OBJECT *)USBDHandle + 26));
    if ( v9 >= 0 && ResultLength )
      *ResultLength = 0;
  }
  return v9;
}
