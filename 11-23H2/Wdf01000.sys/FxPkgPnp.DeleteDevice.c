/*
 * XREFs of ?DeleteDevice@FxPkgPnp@@IEAAXXZ
 * Callers:
 *     ?ProcessDelayedDeletion@FxPkgPnp@@QEAAXXZ
 *     ?ProcessRemoveDeviceOverload@FxPkgFdo@@EEAAJPEAVFxIrp@@@Z
 *     ?ProcessRemoveDeviceOverload@FxPkgPdo@@EEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?Destroy@FxDevice@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxPkgPnp::DeleteDevice(FxPkgPnp *this)
{
  FxDevice::Destroy(this->m_Device);
  this->m_DeviceBase->DeleteObject(this->m_DeviceBase);
}
