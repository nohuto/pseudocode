/*
 * XREFs of ??1FilterConst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007452C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801665C0 (-_Destroy@-$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180074554 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::~FilterConst(Microsoft::Diagnostics::FilterConst *this)
{
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((char *)this + 56);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 16);
}
