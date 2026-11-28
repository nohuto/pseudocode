/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VTriggerAggregator@Diagnostics@Microsoft@@$1?FireAggregationStats@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTriggerAggregator@23@@Z @ 0x18029D46C
 * Callers:
 *     ??$MethodToTpTimerCallbackAdapter@VTriggerAggregator@Diagnostics@Microsoft@@$1?FireAggregationStats@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18029D490 (--$MethodToTpTimerCallbackAdapter@VTriggerAggregator@Diagnostics@Microsoft@@$1-FireAggregationSt.c)
 * Callees:
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A1010 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TriggerAggregator,&private: void Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(void)>(
        Microsoft::Diagnostics::TriggerAggregator *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE14,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v1);
  }
}
