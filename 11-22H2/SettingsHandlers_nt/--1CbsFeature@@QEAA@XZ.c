/*
 * XREFs of ??1CbsFeature@@QEAA@XZ @ 0x1800CC9D0
 * Callers:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800CCA08 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0 @ 0x180267820 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0 @ 0x180267848 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004F3FC (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CbsFeature::~CbsFeature(CbsFeature *this)
{
  std::vector<std::wstring>::_Tidy((__int64)this + 128);
  std::vector<std::wstring>::_Tidy((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
