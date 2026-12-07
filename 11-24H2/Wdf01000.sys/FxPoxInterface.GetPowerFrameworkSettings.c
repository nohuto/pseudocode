/*
 * XREFs of ?GetPowerFrameworkSettings@FxPoxInterface@@AEAAPEAU_POX_SETTINGS@@XZ
 * Callers:
 *     ?ComponentActiveCallback@FxPoxInterface@@CAXPEAXK@Z
 *     ?ComponentIdleCallback@FxPoxInterface@@CAXPEAXK@Z
 *     ?InitializeComponents@FxPoxInterface@@QEAAJXZ
 *     ?PowerControlCallback@FxPoxInterface@@CAJPEAXPEBU_GUID@@0_K02PEA_K@Z
 *     ?PowerPolStoppedRemoving@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PoxRegisterDevice@FxPoxInterface@@AEAAJXZ
 *     ?StateCallback@FxPoxInterface@@CAXPEAXKK@Z
 * Callees:
 *     <none>
 */

_POX_SETTINGS *__fastcall FxPoxInterface::GetPowerFrameworkSettings(FxPoxInterface *this)
{
  __int64 v1; // r8

  v1 = 0LL;
  if ( (this->m_PkgPnp->m_PowerPolicyMachine.m_Owner->m_IdleSettings.m_TimeoutMgmt.m_IdleTimeoutStatus & 4) != 0 )
  {
    return this->m_PkgPnp->m_PowerPolicyMachine.m_Owner->m_IdleSettings.m_TimeoutMgmt.m_PoxSettings;
  }
  return (_POX_SETTINGS *)v1;
}
