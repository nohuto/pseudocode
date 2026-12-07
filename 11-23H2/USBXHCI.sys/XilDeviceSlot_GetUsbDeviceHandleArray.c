/*
 * XREFs of XilDeviceSlot_GetUsbDeviceHandleArray
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_TelemetryAddControllerData
 *     DeviceSlot_LocateDeviceByPortPath
 *     UsbDevice_SetDeviceDisabled
 * Callees:
 *     <none>
 */

__int64 __fastcall XilDeviceSlot_GetUsbDeviceHandleArray(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    return *(_QWORD *)(a1 + 24);
  }
  else
  {
    return *(_QWORD *)(a1 + 72);
  }
}
