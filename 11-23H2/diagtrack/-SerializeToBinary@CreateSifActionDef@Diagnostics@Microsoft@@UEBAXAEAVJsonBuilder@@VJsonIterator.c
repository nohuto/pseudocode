/*
 * XREFs of ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int128 *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __m128i v8; // [rsp+30h] [rbp-38h] BYREF
  int v9[4]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+50h] [rbp-18h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, &v7);
  v6 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 128), v10);
  v8 = *(__m128i *)&off_180372290;
  v7 = v6;
  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v9, &v8, (__int64 *)&v7);
}
