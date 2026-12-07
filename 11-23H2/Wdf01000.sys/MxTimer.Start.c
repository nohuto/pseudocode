/*
 * XREFs of ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 * Callers:
 *     ?StartTimer@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 *     ?StartTimer@FxWatchdog@@QEAAXK@Z
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 * Callees:
 *     ?StartWithReturn@MxTimer@@QEAAET_LARGE_INTEGER@@K@Z
 */

void __fastcall MxTimer::Start(MxTimer *this, _LARGE_INTEGER DueTime, ULONG TolerableDelay)
{
  if ( this->m_Timer.m_IsExtTimer )
  {
    MxTimer::StartWithReturn(this, DueTime, TolerableDelay);
  }
  else
  {
    KeSetCoalescableTimer(
      &this->m_Timer.KernelTimer,
      DueTime,
      this->m_Timer.m_Period,
      TolerableDelay,
      &this->m_Timer.TimerDpc);
  }
}
