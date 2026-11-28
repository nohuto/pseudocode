/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C83F8
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8214 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C82B8 (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 *     memcmp_0 @ 0x18025BC3C (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int v5; // eax
  int v7; // [rsp+20h] [rbp-41h]
  _QWORD v8[2]; // [rsp+28h] [rbp-39h] BYREF
  int v9; // [rsp+38h] [rbp-29h]
  int v10; // [rsp+3Ch] [rbp-25h]
  _QWORD v11[2]; // [rsp+40h] [rbp-21h] BYREF
  __m128i Buf2; // [rsp+50h] [rbp-11h] BYREF
  __int128 v13; // [rsp+60h] [rbp-1h]
  __m128i Buf1; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v15; // [rsp+80h] [rbp+1Fh]
  _QWORD *v16; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v16 = a2;
  v8[1] = 0LL;
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v8[0] = a3;
  v10 = 0;
  v9 = 0;
  v16 = v8;
  v11[0] = &v16;
  v11[1] = 1LL;
  Buf1 = 0LL;
  v15 = 0LL;
  Buf2 = 0LL;
  v13 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
    RtlRaiseStatus(-1073741595);
  v5 = EnumerateFeatures(a1, 3LL, v11, &Buf1);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5,
      v7);
  Buf2 = Buf1;
  v13 = v15;
  CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    a2,
    &Buf2);
  Buf2 = 0LL;
  v13 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    Buf2 = Buf1;
    v13 = v15;
    FreeEnumerateFeaturesResult(&Buf2);
  }
  return a2;
}
