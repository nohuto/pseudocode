/*
 * XREFs of ?PowerPolTimerExpiredWakeCapableSendWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PowerPolicySendWaitWakeRequest@FxPkgPnp@@IEAAJW4_SYSTEM_POWER_STATE@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxPkgPnp::PowerPolTimerExpiredWakeCapableSendWake(FxPkgPnp *This)
{
  signed int _a1; // eax

  This->m_WakeInterruptsKeepConnected = 1;
  _a1 = FxPkgPnp::PowerPolicySendWaitWakeRequest(This, (POWER_STATE)1);
  if ( _a1 >= 0 )
  {
    return 1472LL;
  }
  WPP_IFR_SF_D(This->m_Globals, 2u, 0xCu, 0x21u, (_GUID *)WPP_PowerPolicyStateMachine_cpp_Traceguids, _a1);
  return 1337LL;
}
