/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x1801036B4
 * Callers:
 *     _Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr_::_1_::dtor$0 @ 0x1803469E7 (_Microsoft--Diagnostics--MarkupDimensionDef--GetDimensionDataItr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$13 @ 0x180348AFD (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x18034A3D7 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$1 @ 0x18034B3E3 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$2 @ 0x18034B3F5 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandTransitionToken_::_1_::dtor$13 @ 0x18035EC3C (_Microsoft--Diagnostics--ScenarioInst--ExpandTransitionToken_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x1803605D4 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::MarkupMetricFieldInfo::GetSourceFieldItr_::_1_::dtor$0 @ 0x180364278 (_Microsoft--Diagnostics--MarkupMetricFieldInfo--GetSourceFieldItr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$0 @ 0x180364802 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180364802.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$3 @ 0x180364AB0 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1)
{
  return std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(a1);
}
