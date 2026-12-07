/*
 * XREFs of ?PnpPowerReferenceDuringQueryPnp@FxPkgPnp@@AEAAJXZ
 * Callers:
 *     ?PnpEventQueryRemoveEnsureDeviceAwake@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventQueryStopEnsureDeviceAwake@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 * Callees:
 *     ?PowerReferenceWorker@FxPowerIdleMachine@@IEAAJEW4FxPowerReferenceFlags@@PEAXJPEBD@Z
 *     ?SaveRequestD0IrpReasonHint@FxPkgPnp@@QEAAXW4RequestDIrpReason@@@Z
 */

__int64 __fastcall FxPkgPnp::PnpPowerReferenceDuringQueryPnp(FxPkgPnp *this)
{
  __int64 v1; // rcx
  void *Line; // r9

  if ( !this->m_PowerPolicyMachine.m_Owner )
  {
    return 0LL;
  }
  FxPkgPnp::SaveRequestD0IrpReasonHint(this, 10);
  return FxPowerIdleMachine::PowerReferenceWorker(
           *(FxPowerIdleMachine **)(v1 + 888),
           0,
           (FxPowerReferenceFlags)((_DWORD)Line + 1),
           Line,
           (int)Line,
           (char *)Line);
}
