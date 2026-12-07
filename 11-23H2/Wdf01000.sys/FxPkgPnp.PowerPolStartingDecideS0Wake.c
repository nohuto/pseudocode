/*
 * XREFs of ?PowerPolStartingDecideS0Wake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicyChildrenCanPowerUp@FxPkgPnp@@AEAAXXZ
 *     ?SaveState@FxPkgPnp@@IEAAXE@Z
 */

__int64 __fastcall FxPkgPnp::PowerPolStartingDecideS0Wake(FxPkgPnp *This, _FX_DRIVER_GLOBALS *a2)
{
  FxPowerPolicyOwnerSettings *m_Owner; // rcx
  FxPowerPolicyOwnerSettings *v4; // rdx
  __int64 m_NextIdleTimeoutHint; // rax
  FxPowerPolicyOwnerSettings *v6; // rax

  This->m_PowerPolicyMachine.m_Owner->m_DevicePowerIrpTracker.m_DIrpRequestedForSIrp = RequestDIrpReasonInvalid;
  FxPkgPnp::PowerPolicyChildrenCanPowerUp(This, a2);
  FxPkgPnp::SaveState(This, 1u);
  m_Owner = This->m_PowerPolicyMachine.m_Owner;
  v4 = m_Owner->m_PoxInterface.m_PkgPnp->m_PowerPolicyMachine.m_Owner;
  if ( (v4->m_IdleSettings.m_TimeoutMgmt.m_IdleTimeoutStatus & 2) != 0
    && !v4->m_IdleSettings.m_TimeoutMgmt.m_UseWdfTimerForPofx )
  {
    m_NextIdleTimeoutHint = m_Owner->m_PoxInterface.m_NextIdleTimeoutHint;
    if ( (_DWORD)m_NextIdleTimeoutHint != m_Owner->m_PoxInterface.m_CurrentIdleTimeoutHint )
    {
      m_Owner->m_PoxInterface.m_CurrentIdleTimeoutHint = m_NextIdleTimeoutHint;
      PoFxSetDeviceIdleTimeout(m_Owner->m_PoxInterface.m_PoHandle, 10000 * m_NextIdleTimeoutHint);
    }
  }
  v6 = This->m_PowerPolicyMachine.m_Owner;
  if ( v6->m_IdleSettings.Enabled )
  {
    return v6->m_IdleSettings.WakeFromS0Capable != 0 ? 1329 : 1285;
  }
  else
  {
    return 1381LL;
  }
}
