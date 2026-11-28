/*
 * XREFs of ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x180120D48
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x180127E5C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1@Z @ 0x180120ECC (--$-0V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@std@@.c)
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1801210B4 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA-AV-$vector@VCbsLan.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x18012C16C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[1])
{
  __int64 v4; // [rsp+30h] [rbp-118h] BYREF
  __int64 v5; // [rsp+38h] [rbp-110h]
  void *v6[5]; // [rsp+48h] [rbp-100h] BYREF
  const wchar_t *v7; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v8[208]; // [rsp+78h] [rbp-D0h] BYREF

  memset_0(v8, 0, 0xC0uLL);
  v7 = L"LanguageFeaturesOnDemand";
  std::wstring::wstring(v6, &stru_180363908);
  CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(&v7, &v4, v6);
  std::wstring::_Tidy_deallocate(v6);
  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
    (_DWORD)this,
    v4,
    v5,
    (unsigned int)&unk_1803643D0,
    (__int64)&unk_1803643D4);
  std::vector<CbsLanguageFeature>::_Tidy(&v4);
  return this;
}
