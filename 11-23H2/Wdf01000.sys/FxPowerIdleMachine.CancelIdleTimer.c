/*
 * XREFs of ?CancelIdleTimer@FxPowerIdleMachine@@IEAAEXZ
 * Callers:
 *     ?CancelTimer@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 *     ?Disabling@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 * Callees:
 *     ?Stop@MxTimer@@QEAAEXZ
 */

unsigned __int8 __fastcall FxPowerIdleMachine::CancelIdleTimer(FxPowerIdleMachine *this)
{
  if ( !MxTimer::Stop(&this->m_PowerTimeoutTimer) )
  {
    return 0;
  }
  this->m_Flags &= ~8u;
  return 1;
}
