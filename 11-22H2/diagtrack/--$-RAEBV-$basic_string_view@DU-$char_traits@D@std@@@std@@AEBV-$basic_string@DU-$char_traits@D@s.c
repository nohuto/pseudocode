/*
 * XREFs of ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800D9950
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EC48C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x18034745C (memcmp_0.c)
 */

__int64 __fastcall std::less<void>::operator()<std::string_view const &,std::string const &>(
        __int64 a1,
        __m128i *a2,
        const void **a3)
{
  const void *v4; // rdx
  size_t v5; // rbx
  size_t v6; // r8
  unsigned __int64 v7; // xmm0_8
  unsigned int v8; // eax

  v4 = a3;
  if ( (unsigned __int64)a3[3] >= 0x10 )
    v4 = *a3;
  v5 = (size_t)a3[2];
  v6 = v5;
  v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v5 >= v7 )
    v6 = v7;
  v8 = memcmp_0((const void *)a2->m128i_i64[0], v4, v6);
  if ( !v8 )
  {
    if ( v7 < v5 )
      v8 = -1;
    else
      v8 = v7 > v5;
  }
  return v8 >> 31;
}
