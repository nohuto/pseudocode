/*
 * XREFs of ?PowerPolRestartingFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 *     ?Stop@FxPowerIdleMachine@@QEAAXXZ
 */

__int64 __fastcall FxPkgPnp::PowerPolRestartingFailed(FxPkgPnp *This)
{
  KIRQL v2; // bl
  unsigned __int8 v3; // r8

  FxPowerIdleMachine::Stop(&This->m_PowerPolicyMachine.m_Owner->m_PowerIdleMachine);
  v2 = KfRaiseIrql(2u);
  FxPkgPnp::PnpProcessEvent(This, PnpEventPwrPolStartFailed, v3);
  KeLowerIrql(v2);
  return 1379LL;
}
