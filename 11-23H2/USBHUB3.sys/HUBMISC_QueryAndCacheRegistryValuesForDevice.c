/*
 * XREFs of HUBMISC_QueryAndCacheRegistryValuesForDevice
 * Callers:
 *     HUBDSM_QueryingRegistryValuesForDevice
 * Callees:
 *     __security_check_cookie
 *     HUBMISC_ConvertUsbDeviceIdsToString
 *     HUBREG_QueryUsbflagsValuesForDevice
 *     HUBREG_QueryUsbHardwareVerifierValue
 *     McTemplateK0pq_EtwWriteTransfer
 */

__int64 __fastcall HUBMISC_QueryAndCacheRegistryValuesForDevice(__int64 a1)
{
  __int64 v1; // rbx
  int UsbflagsValuesForDevice; // esi
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-48h]
  GUID v7; // [rsp+40h] [rbp-28h] BYREF
  char v8[8]; // [rsp+50h] [rbp-18h] BYREF

  v1 = a1 + 1988;
  HUBMISC_ConvertUsbDeviceIdsToString((unsigned __int16 *)(a1 + 1988), v8, (char *)v7.Data4, (char *)&v7);
  UsbflagsValuesForDevice = HUBREG_QueryUsbflagsValuesForDevice(a1, (__int64)v8, (__int64)v7.Data4, (__int64)&v7);
  HUBREG_QueryUsbHardwareVerifierValue(
    v1,
    (__int64)v8,
    (__int64)v7.Data4,
    &v7,
    (__int64)&g_HwVerifierDeviceName,
    *(void **)(*(_QWORD *)(a1 + 8) + 1432LL),
    (_DWORD *)(a1 + 2436));
  if ( UsbflagsValuesForDevice < 0 )
  {
    *(_DWORD *)(a1 + 2432) = 1073807366;
    if ( Microsoft_Windows_USB_USBHUB3EnableBits < 0 )
    {
      LODWORD(v6) = UsbflagsValuesForDevice;
      McTemplateK0pq_EtwWriteTransfer(
        v4,
        &USBHUB3_ETW_EVENT_REGISTRY_FAILURE,
        (const GUID *)(a1 + 1516),
        *(_QWORD *)(a1 + 24),
        v6);
    }
  }
  result = 4065LL;
  if ( UsbflagsValuesForDevice >= 0 )
  {
    return 4077LL;
  }
  return result;
}
