/*
 * XREFs of ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802F01D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

void __fastcall Microsoft::Diagnostics::CreateSifActionDef::SerializeToBinary(__int64 a1, char **a2, __int128 *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __m128i v10; // [rsp+30h] [rbp-28h] BYREF
  int v11[4]; // [rsp+40h] [rbp-18h] BYREF

  v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v9);
  v6 = (_QWORD *)(a1 + 128);
  v7 = v6[2];
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v9 = v6;
  *((_QWORD *)&v9 + 1) = v7;
  v8 = *a3;
  v10 = *(__m128i *)&off_180335498;
  *(_OWORD *)v11 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v11, &v10, (__int64 *)&v9);
}
