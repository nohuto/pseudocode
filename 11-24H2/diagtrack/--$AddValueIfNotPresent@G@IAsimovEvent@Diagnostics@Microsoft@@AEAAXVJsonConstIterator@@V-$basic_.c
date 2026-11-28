/*
 * XREFs of ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x1801DBF24
 * Callers:
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD4A0 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char *a4)
{
  __m128i v4; // xmm0
  signed __int64 *v5; // rsi
  _OWORD *result; // rax
  __m128i v10; // xmm0
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]
  __int128 v13; // [rsp+50h] [rbp-18h] BYREF

  v4 = *(__m128i *)a3;
  v5 = (signed __int64 *)(a1 + 16);
  v11 = *a3;
  v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>((__int64 *)(a1 + 16), &v13, a2, (__int64)&v11);
  if ( !*((_DWORD *)result + 2) )
  {
    v10 = *(__m128i *)a3;
    v11 = *a3;
    v12 = _mm_srli_si128(v10, 8).m128i_u64[0];
    return JsonBuilder::AddValue(v5, &v13, 0, a2, (char **)&v11, 0xF6u, 2u, a4);
  }
  return result;
}
