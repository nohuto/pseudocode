/*
 * XREFs of ??1?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180168C5C
 * Callers:
 *     _Microsoft::Diagnostics::FilterAssign::Evaluate_::_1_::dtor$2 @ 0x18030EF10 (_Microsoft--Diagnostics--FilterAssign--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$0 @ 0x18030EF22 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$1 @ 0x180318974 (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$2 @ 0x18032549F (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FilterOperator::Evaluate_::_1_::dtor$3 @ 0x1803254B1 (_Microsoft--Diagnostics--FilterOperator--Evaluate_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::~variant<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1)
{
  return std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>(a1);
}
