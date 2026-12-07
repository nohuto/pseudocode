/*
 * XREFs of ?NotPowerPolOwnerStarting@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerProcessEvent@FxPkgPnp@@QEAAXW4FxPowerEvent@@E@Z
 */

__int64 __fastcall FxPkgPnp::NotPowerPolOwnerStarting(FxPkgPnp *This)
{
  FxPkgPnp::PowerProcessEvent(This, 0x40u, 0);
  return 1472LL;
}
