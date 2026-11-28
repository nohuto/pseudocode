/*
 * XREFs of ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18008A220
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x18002C4E4 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 *v4; // rsi
  __m128i *result; // rax
  __m128i v8; // xmm0
  __m128i v9; // [rsp+30h] [rbp-28h] BYREF
  __m128i v10; // [rsp+40h] [rbp-18h] BYREF

  v3 = *a3;
  v4 = (__int64 *)(a1 + 16);
  v9.m128i_i64[0] = a3->m128i_i64[0];
  v9.m128i_i64[1] = _mm_srli_si128(v3, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 16, &v10, a2, &v9);
  if ( !result->m128i_i32[2] )
  {
    v8 = *a3;
    v9.m128i_i64[0] = a3->m128i_i64[0];
    v9.m128i_i64[1] = _mm_srli_si128(v8, 8).m128i_u64[0];
    return (__m128i *)JsonImplementType<wchar_t *>::AddValue(&v10, v4, 0, a2, (char **)&v9, (char *)&LocaleName);
  }
  return result;
}
