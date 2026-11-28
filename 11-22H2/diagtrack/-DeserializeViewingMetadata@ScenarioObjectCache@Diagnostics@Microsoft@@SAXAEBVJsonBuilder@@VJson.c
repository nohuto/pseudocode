/*
 * XREFs of ?DeserializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@VDeserializeType@EnumDetails@23@AEAUViewingMetadata@23@@Z @ 0x18018A79C
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018B7C0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeViewingMetadata(
        __int64 *a1,
        __int64 a2,
        char a3,
        __int64 a4)
{
  char result; // al
  __int128 v8; // xmm6
  int v9; // [rsp+20h] [rbp-40h]
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i v11; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v11.m128i_i64[0] = (__int64)L"vmd";
  v11.m128i_i64[1] = 3LL;
  result = JsonBuilder::find<>(a1, (__int64)&v10, a2, &v11);
  if ( DWORD2(v10) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * DWORD2(v10) + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4DB,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v9);
    v8 = v10;
    v11 = *(__m128i *)&off_18037F290;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F2A0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 32);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F270;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 64);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F280;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 96);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F2B0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 128);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F2C0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 160);
    v10 = v8;
    v11 = *(__m128i *)&off_18037F2D0;
    return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a1, (__int64)&v10, &v11, 1, a4 + 192);
  }
  else if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D3,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v9);
  }
  return result;
}
