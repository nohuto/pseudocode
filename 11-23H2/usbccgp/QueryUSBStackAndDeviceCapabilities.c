/*
 * XREFs of QueryUSBStackAndDeviceCapabilities @ 0x1C0007920
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     USBD_QueryUsbCapability @ 0x1C0007A78 (USBD_QueryUsbCapability.c)
 */

void __fastcall QueryUSBStackAndDeviceCapabilities(__int64 a1)
{
  USBD_HANDLE v2; // rcx
  unsigned int v3; // eax
  NTSTATUS UsbCapability; // eax
  int v5; // edx
  NTSTATUS v6; // eax
  __int16 OutputBuffer; // [rsp+40h] [rbp+8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(USBD_HANDLE *)(a1 + 1352);
  if ( !v2 )
    return;
  v3 = *((_DWORD *)v2 + 54);
  if ( v3 < 0x602 )
  {
    if ( v3 < 0x600 )
      return;
LABEL_14:
    if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0, 0LL, 0LL) >= 0 )
      return;
    goto LABEL_15;
  }
  *(_BYTE *)(a1 + 1368) = 1;
  UsbCapability = USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0, 0LL, 0LL);
  if ( UsbCapability < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v5,
        1,
        78,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        UsbCapability);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1370) = 1;
  }
  if ( USBD_QueryUsbCapability(*(USBD_HANDLE *)(a1 + 1352), &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0, 0LL, 0LL) >= 0 )
    *(_BYTE *)(a1 + 1372) = 1;
  v6 = USBD_QueryUsbCapability(
         *(USBD_HANDLE *)(a1 + 1352),
         &GUID_USB_CAPABILITY_DEVICE_CONNECTION_SUPER_SPEED_COMPATIBLE,
         0,
         0LL,
         0LL);
  v2 = *(USBD_HANDLE *)(a1 + 1352);
  if ( v6 < 0 )
    goto LABEL_14;
  OutputBuffer = 0;
  ResultLength = 0;
  if ( USBD_QueryUsbCapability(v2, &GUID_USB_CAPABILITY_STATIC_STREAMS, 2u, (PUCHAR)&OutputBuffer, &ResultLength) < 0
    || !OutputBuffer )
  {
LABEL_15:
    *(_BYTE *)(a1 + 1371) = 1;
  }
}
