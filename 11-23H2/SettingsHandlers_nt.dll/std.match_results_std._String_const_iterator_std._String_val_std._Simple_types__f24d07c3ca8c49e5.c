/*
 * XREFs of ??1?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$4_0
 * Callees:
 *     ?_Tidy@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1)
{
  std::vector<CbsLanguageFeatureId>::_Tidy(a1 + 16);
}
