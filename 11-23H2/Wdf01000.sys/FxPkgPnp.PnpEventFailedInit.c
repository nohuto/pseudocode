/*
 * XREFs of ?PnpEventFailedInit@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PnpFinishProcessingIrp@FxPkgPnp@@IEAAXE@Z
 *     ?ReleasePowerThread@FxPkgPnp@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxPkgPnp::PnpEventFailedInit(FxPkgPnp *This, unsigned __int8 a2)
{
  unsigned __int8 v3; // dl

  FxPkgPnp::ReleasePowerThread(This, a2);
  This->ReleaseReenumerationInterface(This);
  FxPkgPnp::PnpFinishProcessingIrp(This, v3);
  return 261LL;
}
