/*
 * XREFs of ??$AddValueIfNotPresent@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801DC084
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  DWORD **v5; // rsi
  _OWORD *result; // rax
  __int64 v10; // r8
  __m128i v11; // xmm0
  char *v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]
  __int128 v14; // [rsp+40h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = (DWORD **)(a1 + 16);
  v12 = (char *)a3->m128i_i64[0];
  v13 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>((__int64 *)(a1 + 16), &v14, a2, (__int64)&v12);
  if ( !*((_DWORD *)result + 2) )
  {
    v11 = *a3;
    v12 = (char *)a3->m128i_i64[0];
    v13 = _mm_srli_si128(v11, 8).m128i_u64[0];
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v14,
             v5,
             v10,
             a2,
             &v12,
             a4);
  }
  return result;
}
