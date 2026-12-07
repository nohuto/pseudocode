/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callees:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-41h]
  _QWORD v9[2]; // [rsp+28h] [rbp-39h] BYREF
  int v10; // [rsp+38h] [rbp-29h]
  int v11; // [rsp+3Ch] [rbp-25h]
  _QWORD v12[2]; // [rsp+40h] [rbp-21h] BYREF
  __m128i Buf2; // [rsp+50h] [rbp-11h] BYREF
  __int128 v14; // [rsp+60h] [rbp-1h]
  __m128i Buf1; // [rsp+70h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+80h] [rbp+1Fh]
  __int64 *v17; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  v17 = a2;
  v9[1] = 0LL;
  if ( a3[3] >= 8uLL )
  {
    a3 = (_QWORD *)*a3;
  }
  v9[0] = a3;
  v11 = 0;
  v10 = 0;
  v17 = v9;
  v12[0] = &v17;
  v12[1] = 1LL;
  Buf1 = 0LL;
  v16 = 0LL;
  Buf2 = 0LL;
  v14 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    RtlRaiseStatus(STATUS_INTERNAL_ERROR);
  }
  v5 = EnumerateFeatures(a1, 3LL, (__int64)v12, (__int64)&Buf1);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5,
      v8);
  }
  Buf2 = Buf1;
  v14 = v16;
  CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    a2,
    &Buf2);
  Buf2 = 0LL;
  v14 = 0LL;
  if ( memcmp_0(&Buf1, &Buf2, 0x20uLL) )
  {
    Buf2 = Buf1;
    v14 = v16;
    FreeEnumerateFeaturesResult((__int64)&Buf2, v6);
  }
  return a2;
}
