/*
 * XREFs of ??1CbsLanguageFeature@@QEAA@XZ @ 0x180126034
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x180120F90 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x180121BE4 (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x180125EA4 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguageFeature@@@st.c)
 *     _CbsSession::FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::dtor$1 @ 0x1802BCD48 (_CbsSession--FeatureVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLangua_ea_1802BCD48.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall CbsLanguageFeature::~CbsLanguageFeature(void **this)
{
  std::wstring::_Tidy_deallocate(this + 19);
  CbsFeature::~CbsFeature(this);
}
