/*
 * XREFs of ?ParseFromBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180140A30
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180082930 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800840F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  char result; // al
  __m128i v10; // [rsp+30h] [rbp-20h] BYREF
  __m128i v11; // [rsp+40h] [rbp-10h] BYREF

  v10 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, (int)a2, &v10);
  v6 = *a3;
  v10 = *(__m128i *)&off_180336398;
  v11 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v11, &v10, 0, (void **)(a1 + 128));
  v7 = *a3;
  v11 = *(__m128i *)&off_180336388;
  v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    (__int64)&v11,
    1,
    (bool *)(a1 + 164));
  v8 = *a3;
  v11 = *(__m128i *)&off_1803363A8;
  v10 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v10,
    (__int64)&v11,
    1,
    (bool *)(a1 + 165));
  result = -*(_BYTE *)(a1 + 164);
  *(_DWORD *)(a1 + 160) = *(_BYTE *)(a1 + 164) != 0 ? 2048 : 300;
  return result;
}
