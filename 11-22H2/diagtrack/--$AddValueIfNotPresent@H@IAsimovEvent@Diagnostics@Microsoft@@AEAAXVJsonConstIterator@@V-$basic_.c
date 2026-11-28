/*
 * XREFs of ??$AddValueIfNotPresent@H@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x1801890CC
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18008BC9C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<int>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char *a4)
{
  __m128i v4; // xmm0
  unsigned __int64 *v5; // rsi
  __m128i *result; // rax
  __m128i v10; // xmm0
  __m128i v11; // [rsp+40h] [rbp-28h] BYREF
  __m128i v12; // [rsp+50h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = (unsigned __int64 *)(a1 + 16);
  v11.m128i_i64[0] = a3->m128i_i64[0];
  v11.m128i_i64[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 16, &v12, a2, &v11);
  if ( !result->m128i_i32[2] )
  {
    v10 = *a3;
    v11.m128i_i64[0] = a3->m128i_i64[0];
    v11.m128i_i64[1] = _mm_srli_si128(v10, 8).m128i_u64[0];
    return (__m128i *)JsonBuilder::AddValue(v5, &v12, 0, a2, v11.m128i_i8, 0xF7u, 4u, a4);
  }
  return result;
}
