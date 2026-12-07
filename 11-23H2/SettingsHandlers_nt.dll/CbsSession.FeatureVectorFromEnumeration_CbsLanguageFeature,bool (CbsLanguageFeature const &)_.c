/*
 * XREFs of ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ??1CbsLanguageFeature@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall CbsSession::FeatureVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        __int64 *a2,
        __m128i *a3)
{
  __int64 *v3; // rbx
  const struct FeatureResult **v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v7; // [rsp+30h] [rbp-F8h]
  _BYTE v11[192]; // [rsp+50h] [rbp-D8h] BYREF

  v3 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = (const struct FeatureResult **)a3->m128i_i64[0];
  v5 = a3->m128i_i64[0] + 8 * _mm_srli_si128(*a3, 8).m128i_u64[0];
  v7 = v5;
  while ( v4 != (const struct FeatureResult **)v5 )
  {
    try
    {
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v11, *v4);
      if ( CbsLanguageSession::AlwaysTrue((const struct CbsLanguageFeature *)v11) )
      {
        if ( v3[1] == v3[2] )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(v3, v3[1], (__int64)v11);
        }
        else
        {
          CbsLanguageFeature::CbsLanguageFeature(v3[1], (__int64)v11);
          v3[1] += 192LL;
        }
      }
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v11);
    }
    catch ( std::invalid_argument )
    {
      v5 = v7;
      v3 = a2;
    }
    ++v4;
  }
  return v3;
}
