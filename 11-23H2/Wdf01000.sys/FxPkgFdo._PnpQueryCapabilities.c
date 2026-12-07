/*
 * XREFs of ?_PnpQueryCapabilities@FxPkgFdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompletePnpRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?HandleQueryCapabilities@FxPkgFdo@@AEAAXPEAVFxIrp@@@Z
 *     ?HandleQueryCapabilitiesCompletion@FxPkgFdo@@AEAAXPEAVFxIrp@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxPkgFdo::_PnpQueryCapabilities(FxPkgFdo *This, FxIrp *Irp)
{
  signed int v4; // esi

  FxPkgFdo::HandleQueryCapabilities(This, Irp);
  v4 = This->SendIrpSynchronously(This, Irp);
  if ( v4 >= 0 )
  {
    FxPkgFdo::HandleQueryCapabilitiesCompletion(This, Irp);
  }
  FxPkgPnp::CompletePnpRequest(This, Irp, v4);
  return (unsigned int)v4;
}
