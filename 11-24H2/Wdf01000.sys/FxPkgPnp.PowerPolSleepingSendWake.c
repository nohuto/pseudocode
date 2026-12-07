/*
 * XREFs of ?PowerPolSleepingSendWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicySendWaitWakeRequest@FxPkgPnp@@IEAAJW4_SYSTEM_POWER_STATE@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgPnp::PowerPolSleepingSendWake(FxPkgPnp *This)
{
  bool v1; // zf
  POWER_STATE v3; // edx
  signed int _a1; // eax

  v1 = This->m_WakeFromShutdownOptIn == 0;
  This->m_WakeInterruptsKeepConnected = 1;
  v3.SystemState = PowerSystemShutdown;
  if ( v1 )
  {
    v3.SystemState = This->m_SystemWake;
  }
  _a1 = FxPkgPnp::PowerPolicySendWaitWakeRequest(This, v3);
  if ( _a1 >= 0 )
  {
    return 1472LL;
  }
  WPP_IFR_SF_D(This->m_Globals, 2u, 0xCu, 0x20u, (_GUID *)WPP_PowerPolicyStateMachine_cpp_Traceguids, _a1);
  return 1320LL;
}
