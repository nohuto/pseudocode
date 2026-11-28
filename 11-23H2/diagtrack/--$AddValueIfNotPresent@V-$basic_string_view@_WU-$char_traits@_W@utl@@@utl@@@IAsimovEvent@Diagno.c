/*
 * XREFs of ??$AddValueIfNotPresent@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180187DAC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char **a4)
{
  __m128i v4; // xmm0
  int **v5; // rsi
  __m128i *result; // rax
  __int64 v10; // r8
  __m128i v11; // xmm0
  __m128i v12; // [rsp+30h] [rbp-28h] BYREF
  __m128i v13; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = (int **)(a1 + 16);
  v12.m128i_i64[0] = a3->m128i_i64[0];
  v12.m128i_i64[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 16, &v13, a2, &v12);
  if ( !result->m128i_i32[2] )
  {
    v11 = *a3;
    v12.m128i_i64[0] = a3->m128i_i64[0];
    v12.m128i_i64[1] = _mm_srli_si128(v11, 8).m128i_u64[0];
    return (__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                        &v13,
                        v5,
                        v10,
                        a2,
                        (char **)&v12,
                        a4);
  }
  return result;
}
