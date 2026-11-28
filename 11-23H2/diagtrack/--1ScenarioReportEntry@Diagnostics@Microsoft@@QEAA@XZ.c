/*
 * XREFs of ??1ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FC548
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x18035936D (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x1803689D7 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioReportEntry::~ScenarioReportEntry(
        Microsoft::Diagnostics::ScenarioReportEntry *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioReportEntry *)((char *)this + 16));
}
