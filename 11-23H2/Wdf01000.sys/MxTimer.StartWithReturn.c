/*
 * XREFs of ?StartWithReturn@MxTimer@@QEAAET_LARGE_INTEGER@@K@Z
 * Callers:
 *     ?Start@FxTimer@@QEAAET_LARGE_INTEGER@@@Z
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN __fastcall MxTimer::StartWithReturn(MxTimer *this, _LARGE_INTEGER DueTime, ULONG TolerableDelay)
{
  _EXT_SET_PARAMETERS_V0 parameters; // [rsp+30h] [rbp-28h] BYREF

  if ( !this->m_Timer.m_IsExtTimer )
  {
    return KeSetCoalescableTimer(
             &this->m_Timer.KernelTimer,
             DueTime,
             this->m_Timer.m_Period,
             TolerableDelay,
             &this->m_Timer.TimerDpc);
  }
  *(_QWORD *)&parameters.Version = 0LL;
  if ( TolerableDelay == -1 )
  {
    parameters.NoWakeTolerance = -1LL;
  }
  else
  {
    parameters.NoWakeTolerance = 10000LL * TolerableDelay;
  }
  return ExSetTimer(this->m_Timer.m_KernelExTimer, DueTime.QuadPart, 10000LL * this->m_Timer.m_Period, &parameters);
}
