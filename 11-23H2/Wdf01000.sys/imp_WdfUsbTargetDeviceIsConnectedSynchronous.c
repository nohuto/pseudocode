/*
 * XREFs of imp_WdfUsbTargetDeviceIsConnectedSynchronous
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?IsConnected@FxUsbDevice@@QEAAJXZ
 */

__int64 __fastcall imp_WdfUsbTargetDeviceIsConnectedSynchronous(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBDEVICE__ *UsbDevice)
{
  __int64 result; // rax
  FxUsbDevice *pUsbDevice; // [rsp+30h] [rbp+8h] BYREF

  pUsbDevice = 0LL;
  FxObjectHandleGetPtr(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)UsbDevice,
    0x1202u,
    (void **)&pUsbDevice);
  result = FxVerifierCheckIrqlLevel(pUsbDevice->m_Globals, 0);
  if ( (int)result >= 0 )
  {
    return FxUsbDevice::IsConnected(pUsbDevice);
  }
  return result;
}
