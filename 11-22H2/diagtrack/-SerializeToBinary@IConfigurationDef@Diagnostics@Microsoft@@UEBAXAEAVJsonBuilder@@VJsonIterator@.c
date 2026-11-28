/*
 * XREFs of ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180254B00
 * Callers:
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025AF30 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18008CAD0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary(
        __int64 a1,
        int **a2,
        __int64 a3)
{
  __m128i v6; // xmm0
  __int64 v7; // r8
  unsigned __int8 result; // al
  char *v9[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h] BYREF
  __int128 v13; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  v6 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), &v12);
  v10 = (__int64)L"n";
  v11 = 1LL;
  v9[0] = (char *)v6.m128i_i64[0];
  v9[1] = (char *)_mm_srli_si128(v6, 8).m128i_u64[0];
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v13,
    a2,
    v7,
    v7,
    (char **)&v10,
    v9);
  result = *(_BYTE *)(a1 + 48);
  if ( result )
  {
    Src = *(_BYTE *)(a1 + 48);
    v10 = (__int64)L"ds";
    v11 = 2LL;
    return (unsigned __int8)JsonBuilder::AddValue((unsigned __int64 *)a2, &v13, 0, a3, (char *)&v10, 0xF6u, 1u, &Src);
  }
  return result;
}
