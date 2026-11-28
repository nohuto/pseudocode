/*
 * XREFs of ??1ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FC1D8
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x18035B023 (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x18036A692 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioReportEntry::~ScenarioReportEntry(
        Microsoft::Diagnostics::ScenarioReportEntry *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioReportEntry *)((char *)this + 16));
}
