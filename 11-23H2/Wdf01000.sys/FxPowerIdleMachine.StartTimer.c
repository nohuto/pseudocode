/*
 * XREFs of ?StartTimer@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 */

__int64 __fastcall FxPowerIdleMachine::StartTimer(FxPowerIdleMachine *This)
{
  _LARGE_INTEGER m_PowerTimeout; // rdx

  m_PowerTimeout = This->m_PowerTimeout;
  This->m_Flags |= 8u;
  MxTimer::Start(&This->m_PowerTimeoutTimer, m_PowerTimeout, 0x64u);
  return 10LL;
}
