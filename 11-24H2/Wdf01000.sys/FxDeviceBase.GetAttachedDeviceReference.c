/*
 * XREFs of ?GetAttachedDeviceReference@FxDeviceBase@@QEAAPEAU_DEVICE_OBJECT@@XZ
 * Callers:
 *     ?CreatePowerThreadIfNeeded@FxPkgPnp@@AEAAJXZ
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?PnpPassThroughQI@@YAJPEAVFxDevice@@PEAVFxIrp@@@Z
 *     ?QueryForDsfInterface@FxPkgFdo@@AEAAJXZ
 *     ?QueryForInterface@FxDeviceBase@@QEAAJPEBU_GUID@@PEAU_INTERFACE@@GGPEAXPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __fastcall FxDeviceBase::GetAttachedDeviceReference(FxDeviceBase *this)
{
  return IoGetAttachedDeviceReference(this->m_DeviceObject.m_DeviceObject);
}
