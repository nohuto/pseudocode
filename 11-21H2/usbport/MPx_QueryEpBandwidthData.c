/*
 * XREFs of MPx_QueryEpBandwidthData @ 0x1C002726C
 * Callers:
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C002E280 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003E628 (USBPORT_UserGetBandwidthInformation.c)
 * Callees:
 *     MPf_UsbxQueryEpBandwidthData @ 0x1C0027034 (MPf_UsbxQueryEpBandwidthData.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C0027AF4 (USBPORT_CalculateUsbBandwidth.c)
 */

__int64 __fastcall MPx_QueryEpBandwidthData(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  switch ( *(_DWORD *)(a1[137] + 60LL) & 0x418 )
  {
    case 8:
      return USBPORT_CalculateUsbBandwidth(
               (_DWORD)a1,
               *(unsigned __int16 *)(a2 + 428),
               *(_DWORD *)(a2 + 432),
               *(_DWORD *)(a2 + 444),
               *(_DWORD *)(a2 + 448));
    case 16:
      v3 = *(_QWORD *)(a2 + 496);
      result = 0LL;
      if ( v3 )
        return (unsigned __int16)*(_DWORD *)(v3 + 40);
      break;
    case 1024:
    case 1032:
    case 1040:
      return MPf_UsbxQueryEpBandwidthData(a1, *(_QWORD *)(a2 + 64), a2);
    default:
      return 0LL;
  }
  return result;
}
