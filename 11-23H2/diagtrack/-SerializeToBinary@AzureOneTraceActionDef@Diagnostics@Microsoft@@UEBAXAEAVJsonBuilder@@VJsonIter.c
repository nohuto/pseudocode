/*
 * XREFs of ?SerializeToBinary@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803357D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::SerializeToBinary(
        __int64 a1,
        int **a2,
        __int128 *a3)
{
  __m128i v6; // xmm0
  __int64 v7; // r8
  char *v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int128 v12; // [rsp+60h] [rbp-18h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, &v10);
  v6 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v11);
  *(_QWORD *)&v10 = L"fu";
  *((_QWORD *)&v10 + 1) = 2LL;
  v9[0] = (char *)v6.m128i_i64[0];
  v9[1] = (char *)_mm_srli_si128(v6, 8).m128i_u64[0];
  return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
           &v12,
           a2,
           v7,
           (__int64)a3,
           (char **)&v10,
           v9);
}
