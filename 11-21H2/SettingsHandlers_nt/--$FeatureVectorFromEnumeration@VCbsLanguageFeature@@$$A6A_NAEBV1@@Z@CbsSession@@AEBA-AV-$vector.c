/*
 * XREFs of ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800C8AA4
 * Callers:
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C8810 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1800C9890 (--$_Emplace_reallocate@VCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLang.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1800CC898 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ??1CbsFeature@@QEAA@XZ @ 0x1800CD990 (--1CbsFeature@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  _QWORD *v3; // rbx
  const struct FeatureResult **v4; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // rcx
  unsigned __int64 v8; // [rsp+30h] [rbp-108h]
  _BYTE v12[152]; // [rsp+50h] [rbp-E8h] BYREF
  char *v13; // [rsp+E8h] [rbp-50h]
  __int64 v14; // [rsp+F8h] [rbp-40h]
  unsigned __int64 v15; // [rsp+100h] [rbp-38h]

  v3 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = (const struct FeatureResult **)a3->m128i_i64[0];
  v5 = a3->m128i_i64[0] + 8 * _mm_srli_si128(*a3, 8).m128i_u64[0];
  v8 = v5;
  while ( v4 != (const struct FeatureResult **)v5 )
  {
    try
    {
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v12, *v4);
      if ( CbsLanguageSession::AlwaysTrue((const struct CbsLanguageFeature *)v12) )
      {
        v6 = v3[1];
        if ( v6 == v3[2] )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(v3, v3[1], v12);
        }
        else
        {
          CbsLanguageFeature::CbsLanguageFeature(v6, v12);
          v3[1] += 192LL;
        }
      }
      if ( v15 >= 8 )
        std::_Deallocate<16,0>(v13, 2 * v15 + 2);
      v14 = 0LL;
      v15 = 7LL;
      LOWORD(v13) = 0;
      CbsFeature::~CbsFeature((CbsFeature *)v12);
    }
    catch ( std::invalid_argument )
    {
      v5 = v8;
      v3 = a2;
    }
    ++v4;
  }
  return v3;
}
