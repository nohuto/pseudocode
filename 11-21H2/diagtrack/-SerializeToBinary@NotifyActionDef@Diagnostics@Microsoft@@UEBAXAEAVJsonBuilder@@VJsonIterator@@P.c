/*
 * XREFs of ?SerializeToBinary@NotifyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802F9560
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

void __fastcall Microsoft::Diagnostics::NotifyActionDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int64 v9[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v10; // [rsp+50h] [rbp-20h] BYREF
  int v11[4]; // [rsp+60h] [rbp-10h] BYREF
  char Src; // [rsp+80h] [rbp+10h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v9);
  Src = *(_BYTE *)(a1 + 128);
  v9[0] = (__int64)L"sub";
  v9[1] = 3LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v9, 0xF6u, 1u, &Src);
  v6 = (_QWORD *)(a1 + 136);
  v7 = v6[2];
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  v9[0] = (__int64)v6;
  v9[1] = v7;
  v8 = *a3;
  v10 = *(__m128i *)&off_18034A340;
  *(_OWORD *)v11 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v11, &v10, v9);
}
