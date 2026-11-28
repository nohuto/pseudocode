/*
 * XREFs of ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8214
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CDCD8 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C83F8 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA-AV-$vector@VCbsLan.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800C8704 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800C8788 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800D1E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const struct CbsLanguageSession *a2,
        const enum PayloadType (*a3)[1])
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  _QWORD v8[3]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring(v9, (__int64)&stru_1802ECB18, a3);
  CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(a2, v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
  v5 = v8[1];
  v6 = v8[0];
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(this, &unk_1802ED860, L".");
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v6,
    v5,
    this);
  std::vector<CbsLanguageFeature>::_Tidy(v8);
  return this;
}
