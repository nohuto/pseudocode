/*
 * XREFs of ?PowerPolWaitingArmedWakeFailedCancelUsbSS@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicyCancelUsbSSIfCapable@FxPkgPnp@@IEAAEXZ
 *     ?SaveRequestD0IrpReasonHint@FxPkgPnp@@QEAAXW4RequestDIrpReason@@@Z
 */

__int64 __fastcall FxPkgPnp::PowerPolWaitingArmedWakeFailedCancelUsbSS(FxPkgPnp *This)
{
  FxPkgPnp *v1; // rcx

  FxPkgPnp::SaveRequestD0IrpReasonHint(This, 15);
  return FxPkgPnp::PowerPolicyCancelUsbSSIfCapable(v1) != 0 ? 1472 : 1345;
}
