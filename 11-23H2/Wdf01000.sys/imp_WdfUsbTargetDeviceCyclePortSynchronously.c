/*
 * XREFs of imp_WdfUsbTargetDeviceCyclePortSynchronously
 * Callers:
 *     <none>
 * Callees:
 *     ?CyclePort@FxUsbDevice@@QEAAJXZ
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 */

__int64 __fastcall imp_WdfUsbTargetDeviceCyclePortSynchronously(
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
    return FxUsbDevice::CyclePort(pUsbDevice);
  }
  return result;
}
