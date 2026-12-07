/*
 * XREFs of ?PowerDxStoppedArmForWakeNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerCompletePendedWakeIrp@FxPkgPnp@@IEAAXXZ
 *     ?PowerMakeWakeRequestNonCancelable@FxPkgPnp@@IEAAEJ@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxPkgPnp::PowerDxStoppedArmForWakeNP(FxPkgPnp *This)
{
  int v2; // eax

  v2 = This->PowerEnableWakeAtBusOverload(This);
  if ( v2 >= 0 )
  {
    return 33574LL;
  }
  if ( FxPkgPnp::PowerMakeWakeRequestNonCancelable(This, v2) )
  {
    FxPkgPnp::PowerCompletePendedWakeIrp(This);
  }
  return 33568LL;
}
