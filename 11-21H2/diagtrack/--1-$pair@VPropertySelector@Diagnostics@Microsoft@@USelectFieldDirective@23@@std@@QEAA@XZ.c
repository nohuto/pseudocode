/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x180148178
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$18 @ 0x18030C8D6 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$3 @ 0x18030CB90 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_18030CB90.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$2 @ 0x18030CBB0 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$1 @ 0x18030CFDE (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x18030DAED (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x18030FE43 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x1803114DC (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry_::_1_::dtor$0 @ 0x1803120AE (_Microsoft--Diagnostics--ModeEstimatorUtils--ExportModeEstimatorToRegistry_--_1_--dtor$0.c)
 *     _std::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo_::pair__GUID_const__Microsoft::Diagnostics::ThrottleProducerInfo___GUID_const_&__::_1_::dtor$6 @ 0x180316A87 (_std--pair__GUID_const__Microsoft--Diagnostics--ThrottleProducerInfo_--pair__GUID_const__Microso.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor$5 @ 0x180316B2A (_Microsoft--Diagnostics--TriggerBuffer--GetTriggerInfoFromTriggerBuffer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::GetSortedResults_::_1_::dtor$0 @ 0x18031937D (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_wchar_t__std--.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x180324CEC (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x18032AAB0 (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$4 @ 0x18032D40C (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 a1)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy(a1);
}
