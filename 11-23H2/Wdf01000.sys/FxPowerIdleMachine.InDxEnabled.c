/*
 * XREFs of ?InDxEnabled@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FxPowerIdleMachine::InDxEnabled(FxPowerIdleMachine *This)
{
  This->m_Flags |= 1u;
  return 17LL;
}
