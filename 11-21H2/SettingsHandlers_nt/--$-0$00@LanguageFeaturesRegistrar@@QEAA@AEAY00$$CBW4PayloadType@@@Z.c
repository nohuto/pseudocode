/*
 * XREFs of ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8810
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800CF098 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C8AA4 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@CA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800C8E40 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800C8EDC (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??1?$AutoGenericHandleBase@UEnumerateFeaturesResult@@$03V?$AutoGenericHandle@UEnumerateFeaturesResult@@$03$1?CloseWithFreeEnumerateFeaturesResult@@YAXU1@@Z@Windows@@@Windows@@QEAA@XZ @ 0x1800CCEAC (--1-$AutoGenericHandleBase@UEnumerateFeaturesResult@@$03V-$AutoGenericHandle@UEnumerateFeaturesR.c)
 *     memcmp_0 @ 0x1802350DF (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=4
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[1])
{
  char *v3; // rax
  int v4; // eax
  __int64 v5; // rbx
  char *v6; // rdi
  int v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v10; // [rsp+38h] [rbp-C8h]
  char *v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  LanguageFeaturesRegistrar *v14; // [rsp+58h] [rbp-A8h]
  const wchar_t *v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[200]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v17[3]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v18[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 Buf1; // [rsp+158h] [rbp+58h] BYREF
  __int128 v20; // [rsp+168h] [rbp+68h]
  __int128 Buf2; // [rsp+178h] [rbp+78h] BYREF
  __int128 v22; // [rsp+188h] [rbp+88h]
  _QWORD *v23; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v14 = this;
  memset_0(v16, 0, 0xC0uLL);
  v15 = L"LanguageFeaturesOnDemand";
  v9 = 0LL;
  v10 = 7LL;
  LOWORD(v8[0]) = 0;
  std::wstring::assign((char **)v8, (void *)L"Language", 8uLL);
  v17[1] = 0LL;
  v3 = (char *)v8;
  if ( v10 >= 8 )
    v3 = *(char **)v8;
  v17[0] = v3;
  v17[2] = 0LL;
  v23 = v17;
  v18[0] = &v23;
  v18[1] = 1LL;
  Buf1 = 0LL;
  v20 = 0LL;
  Buf2 = 0LL;
  v22 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
    __debugbreak();
  v4 = EnumerateFeatures(&v15, 3LL, v18, &Buf1);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v4,
      v8[0]);
  Buf2 = Buf1;
  v22 = v20;
  CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(retaddr, &v11, &Buf2);
  Windows::AutoGenericHandleBase<EnumerateFeaturesResult,4,Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>>::~AutoGenericHandleBase<EnumerateFeaturesResult,4,Windows::AutoGenericHandle<EnumerateFeaturesResult,4,&void CloseWithFreeEnumerateFeaturesResult(EnumerateFeaturesResult)>>(&Buf1);
  if ( v10 >= 8 )
    std::_Deallocate<16,0>(*(char **)v8, 2 * v10 + 2);
  v9 = 0LL;
  v10 = 7LL;
  LOWORD(v8[0]) = 0;
  v5 = v12;
  v6 = v11;
  LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(this, &unk_1802B2EE8, L".");
  LanguageFeaturesRegistrar::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (char *)this + 24,
    v6,
    v5,
    this);
  if ( v11 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v11, v12);
    std::_Deallocate<16,0>(v11, (v13 - (__int64)v11) >> 6 << 6);
  }
  return this;
}
