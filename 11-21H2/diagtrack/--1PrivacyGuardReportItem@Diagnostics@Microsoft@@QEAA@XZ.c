/*
 * XREFs of ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140DC0
 * Callers:
 *     _UtcJsonEtwReader::PiiScrubbing_::_1_::dtor$5 @ 0x18030CE94 (_UtcJsonEtwReader--PiiScrubbing_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x180310130 (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x18032AEC1 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem(
        Microsoft::Diagnostics::PrivacyGuardReportItem *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)this + 16));
}
