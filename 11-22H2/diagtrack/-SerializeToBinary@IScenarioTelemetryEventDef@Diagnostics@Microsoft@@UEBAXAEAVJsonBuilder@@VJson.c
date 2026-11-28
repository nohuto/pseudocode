/*
 * XREFs of ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802558A0
 * Callers:
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180259F40 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1801AC920 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        int **a2,
        __int64 a3)
{
  __m128i v6; // xmm0
  __int64 v7; // r8
  __m128i v8; // xmm0
  __int64 v9; // r8
  __m128i v10; // xmm0
  __int64 v11; // r8
  const wchar_t *v13; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-28h]
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  __int128 v18; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  v6 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), &v17);
  v15 = (__int64)L"id";
  v16 = 2LL;
  v13 = (const wchar_t *)v6.m128i_i64[0];
  v14 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v18,
    a2,
    v7,
    v7,
    (char **)&v15,
    (char **)&v13);
  v8 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 48), &v18);
  v13 = L"evn";
  v14 = 3LL;
  v15 = v8.m128i_i64[0];
  v16 = _mm_srli_si128(v8, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v17,
    a2,
    v9,
    a3,
    (char **)&v13,
    (char **)&v15);
  LOBYTE(Src) = *(_BYTE *)(a1 + 80);
  v15 = (__int64)L"ty";
  v16 = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 1u, (char *)&Src);
  if ( *(_DWORD *)(a1 + 184) )
  {
    if ( *(_BYTE *)(a1 + 176) )
    {
      v10 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v18);
      v13 = L"mv";
      v14 = 2LL;
      v15 = v10.m128i_i64[0];
      v16 = _mm_srli_si128(v10, 8).m128i_u64[0];
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v17,
        a2,
        v11,
        a3,
        (char **)&v13,
        (char **)&v15);
      if ( !*(_BYTE *)(a1 + 176) )
        std::_Throw_bad_optional_access();
      Src = *(_DWORD *)(a1 + 168);
      v15 = (__int64)L"mvtp";
      v16 = 4LL;
      JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 4u, (char *)&Src);
    }
    v15 = (__int64)L"mid";
    v16 = 3LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 4u, (char *)(a1 + 184));
    v15 = (__int64)L"mver";
    v16 = 4LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 4u, (char *)(a1 + 188));
    v15 = (__int64)L"mvg";
    v16 = 3LL;
    JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xFBu, 0x10u, (char *)(a1 + 192));
  }
  v15 = (__int64)L"cat";
  v16 = 3LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 8u, (char *)(a1 + 88));
  v15 = (__int64)L"cd";
  v16 = 2LL;
  JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF9u, 1u, (char *)(a1 + 96));
  v15 = (__int64)L"pdt";
  v16 = 3LL;
  return JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, a3, (char *)&v15, 0xF6u, 8u, (char *)(a1 + 104));
}
