/*
 * XREFs of ??1CbsFeature@@QEAA@XZ
 * Callers:
 *     ??1CbsLanguageFeature@@QEAA@XZ
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall CbsFeature::~CbsFeature(CbsFeature *this)
{
  std::vector<std::wstring>::_Tidy((__int64)this + 128);
  std::vector<std::wstring>::_Tidy((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
