/*
 * XREFs of ?NotifySurpriseRemove@FxCompanionTarget@@QEAAJXZ
 * Callers:
 *     ?PnpEventFailedPowerPolicyRemoved@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxCompanionTarget::NotifySurpriseRemove(FxCompanionTarget *this)
{
  return ((__int64 (__fastcall *)(IDeviceCompanion *))this->m_RdDeviceCompanion->SendSurpriseRemove)(this->m_RdDeviceCompanion);
}
