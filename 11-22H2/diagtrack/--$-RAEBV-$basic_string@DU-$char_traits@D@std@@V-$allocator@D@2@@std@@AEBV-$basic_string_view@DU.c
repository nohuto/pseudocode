/*
 * XREFs of ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1800D95FC
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EC48C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string const &,std::string_view const &>(
        __int64 a1,
        const void **a2,
        __m128i *a3)
{
  const void *v3; // rcx
  size_t v4; // rdi
  const void *v5; // rdx
  unsigned __int64 v6; // xmm0_8
  size_t v7; // r8
  unsigned int v8; // eax

  v3 = a2;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    v3 = *a2;
  v4 = (size_t)a2[2];
  v5 = (const void *)a3->m128i_i64[0];
  v6 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v7 = v6;
  if ( v6 >= v4 )
    v7 = v4;
  v8 = memcmp_0(v3, v5, v7);
  if ( !v8 )
  {
    if ( v4 < v6 )
      v8 = -1;
    else
      v8 = v4 > v6;
  }
  return v8 >> 31;
}
