/*
 * XREFs of ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800D6EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800D6F80 (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary(__int64 a1, _QWORD *a2, __m128i *a3)
{
  int v4; // esi
  __m128i v6; // xmm1
  __m128i v8; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  v4 = (int)a2;
  v8 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v8);
  v6 = *a3;
  v8 = *(__m128i *)&off_180374288;
  v9 = v6;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString(
           v4,
           (unsigned int)&v9,
           (unsigned int)&v8,
           0,
           a1 + 128);
}
