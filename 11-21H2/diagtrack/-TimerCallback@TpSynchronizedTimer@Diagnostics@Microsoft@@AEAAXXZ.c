/*
 * XREFs of ?TimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F04F4
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1?TimerCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTpSynchronizedTimer@23@@Z @ 0x1800F04DC (--$MethodToTpCallbackAdapterInternal@VTpSynchronizedTimer@Diagnostics@Microsoft@@$1-TimerCallbac.c)
 * Callees:
 *     ?EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F052C (-EnteringTimerCallback@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F0A70 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800F0B1C (-ShouldRunAgainAndUpdateState@TpSynchronizedTimer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::TimerCallback(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  if ( Microsoft::Diagnostics::TpSynchronizedTimer::EnteringTimerCallback(this) )
  {
    do
      std::_Func_class<void,>::operator()(this);
    while ( Microsoft::Diagnostics::TpSynchronizedTimer::ShouldRunAgainAndUpdateState(this) );
  }
}
