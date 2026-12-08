/*
 * XREFs of ?_CloseAndWaitTimer@CPrivacyUIController@@AEAAXXZ
 * Callers:
 *     ??1CPrivacyUIController@@EEAA@XZ
 * Callees:
 *     WPP_SF_
 */

void __fastcall CPrivacyUIController::_CloseAndWaitTimer(CPrivacyUIController *this)
{
  _TP_TIMER *v2; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
  }
  v2 = (_TP_TIMER *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 11), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 11), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
}
