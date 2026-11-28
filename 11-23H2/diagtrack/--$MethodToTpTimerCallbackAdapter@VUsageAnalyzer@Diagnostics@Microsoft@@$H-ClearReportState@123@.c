/*
 * XREFs of ??$MethodToTpTimerCallbackAdapter@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802E81C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z @ 0x1801824E8 (-StackOverflowFilter@Os@Utils@Diagnostics@Microsoft@@SAKJPEBU_EXCEPTION_POINTERS@@@Z.c)
 *     ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?ClearReportState@123@QEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUsageAnalyzer@23@@Z @ 0x1802E8168 (--$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H-ClearReportState@1.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::UsageAnalyzer *a2,
        PTP_TIMER a3)
{
  Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>(a2);
}
