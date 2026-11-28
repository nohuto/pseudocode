/*
 * XREFs of ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7944
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUsageAnalyzer@23@@Z @ 0x1802E8180 (--$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSyntheti.c)
 * Callees:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9DA4 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EB9DC (-LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802ED0A8 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(this);
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(this);
  Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToSynthetic(this);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
}
