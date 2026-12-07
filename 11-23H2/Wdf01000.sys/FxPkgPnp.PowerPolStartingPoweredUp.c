/*
 * XREFs of ?PowerPolStartingPoweredUp@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreezeIdleTimeoutManagementStatus@IdleTimeoutManagement@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?InitializeComponents@FxPoxInterface@@QEAAJXZ
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 */

__int64 __fastcall FxPkgPnp::PowerPolStartingPoweredUp(FxPkgPnp *This)
{
  IdleTimeoutManagement::FreezeIdleTimeoutManagementStatus(
    &This->m_PowerPolicyMachine.m_Owner->m_IdleSettings.m_TimeoutMgmt,
    This->m_Globals);
  if ( (int)FxPoxInterface::InitializeComponents(&This->m_PowerPolicyMachine.m_Owner->m_PoxInterface) < 0 )
  {
    return 1425LL;
  }
  FxPkgPnp::SleepStudyEvaluateParticipation(This);
  return 1282LL;
}
