/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VTriggerAggregator@Diagnostics@Microsoft@@$1?FireAggregationStats@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18029D490
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801838A8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VTriggerAggregator@Diagnostics@Microsoft@@$1?FireAggregationStats@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTriggerAggregator@23@@Z @ 0x18029D46C (--$MethodToTpCallbackAdapterInternal@VTriggerAggregator@Diagnostics@Microsoft@@$1-FireAggregatio.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TriggerAggregator,&private: void Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(void)>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::TriggerAggregator *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TriggerAggregator,&private: void Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(void)>(a2);
}
