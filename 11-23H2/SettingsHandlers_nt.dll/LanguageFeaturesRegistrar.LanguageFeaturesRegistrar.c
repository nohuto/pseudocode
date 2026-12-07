/*
 * XREFs of ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const struct CbsLanguageSession *a2,
        const enum PayloadType (*a3)[1])
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v8[3]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v9, &stru_1802ECB18);
  CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>((__int64)a2, v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v5 = v8[1];
  v6 = v8[0];
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>((__int64)this, &dword_1802ED860, L".");
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (_QWORD *)this + 3,
    v6,
    v5,
    (int **)this);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v8);
  return this;
}
