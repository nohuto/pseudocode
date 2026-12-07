/*
 * XREFs of ?PowerPolSystemWakeDeviceWakeDisarm@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPdo@FxDevice@@QEAAEXZ
 *     ?PowerPolicyDisarmWakeFromSx@FxPkgPnp@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxPkgPnp::PowerPolSystemWakeDeviceWakeDisarm(FxPkgPnp *This)
{
  if ( FxDevice::IsPdo(This->m_Device) )
  {
    This->PowerDisableWakeAtBusOverload(This);
  }
  FxPkgPnp::PowerPolicyDisarmWakeFromSx(This);
  return 1317LL;
}
