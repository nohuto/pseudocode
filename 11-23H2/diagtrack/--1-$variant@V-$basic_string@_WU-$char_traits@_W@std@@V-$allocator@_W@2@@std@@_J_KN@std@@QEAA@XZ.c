/*
 * XREFs of ??1?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x18011FFD0
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$0 @ 0x18034C9B3 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$1 @ 0x1803503A3 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterAssign::Evaluate_::_1_::dtor$2 @ 0x180360FD2 (_Microsoft--Diagnostics--FilterAssign--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$3 @ 0x180360FF6 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$2 @ 0x18036101A (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$6 @ 0x18036314F (_Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$17 @ 0x180363308 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$5 @ 0x18036473A (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::~variant<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1)
{
  return std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(a1);
}
