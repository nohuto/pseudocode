/*
 * XREFs of ??1CbsFeature@@QEAA@XZ @ 0x180125FFC
 * Callers:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180126034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0 @ 0x1802BD137 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0 @ 0x1802BD15F (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800576D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CbsFeature::~CbsFeature(void **this)
{
  std::vector<std::wstring>::_Tidy((__int64)(this + 16));
  std::vector<std::wstring>::_Tidy((__int64)(this + 13));
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
