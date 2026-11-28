/*
 * XREFs of ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180335CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180059320 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  __int128 v6; // xmm0
  __int64 v7[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v8; // [rsp+50h] [rbp-30h] BYREF
  int v9[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (__int128 *)v7);
  Src = *(_BYTE *)(a1 + 128);
  v7[0] = (__int64)L"sub";
  v7[1] = 3LL;
  JsonBuilder::AddValue(a2, v9, 0, (__int64)a3, (char *)v7, 0xF6u, 1u, &Src);
  v6 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 136), &v10);
  v8 = *(__m128i *)&off_18038AC30;
  *(_OWORD *)v7 = v6;
  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString((int)a2, (int)v9, &v8, v7);
}
