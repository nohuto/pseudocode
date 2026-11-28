/*
 * XREFs of ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107914
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSynchronizedTimer@23@@Z @ 0x1801078FC (--$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallbac.c)
 * Callees:
 *     ?EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18010794C (-EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1801079D0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180107A0C (-ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::TimerCallback(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  bool v2; // al
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = Microsoft::Diagnostics::TpSynchronizedTimer::EnteringTimerCallback(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\TpSynchronizedTimer.h",
      v3);
    return;
  }
  if ( v2 )
  {
    do
      std::_Func_class<void,>::operator()(this);
    while ( Microsoft::Diagnostics::TpSynchronizedTimer::ShouldRunAgainAndUpdateState(this) );
  }
}
