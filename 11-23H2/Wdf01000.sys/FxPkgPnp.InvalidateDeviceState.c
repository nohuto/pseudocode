/*
 * XREFs of ?InvalidateDeviceState@FxPkgPnp@@AEAAXXZ
 * Callers:
 *     ?SetDeviceFailed@FxPkgPnp@@QEAAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_DEVICE_FAILED_ACTION@@@Z
 *     ?SetDeviceFailedAttemptRestart@FxPkgPnp@@AEAAXE@Z
 * Callees:
 *     ?GetSafePhysicalDevice@FxDevice@@QEAAPEAU_DEVICE_OBJECT@@XZ
 */

void __fastcall FxPkgPnp::InvalidateDeviceState(FxPkgPnp *this)
{
  _DEVICE_OBJECT *SafePhysicalDevice; // rax

  SafePhysicalDevice = FxDevice::GetSafePhysicalDevice(this->m_Device);
  if ( SafePhysicalDevice )
  {
    IoInvalidateDeviceState(SafePhysicalDevice);
  }
}
