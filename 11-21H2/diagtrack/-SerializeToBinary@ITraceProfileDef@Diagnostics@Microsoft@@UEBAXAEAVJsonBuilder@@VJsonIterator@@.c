/*
 * XREFs of ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013F5B0
 * Callers:
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18021E7E0 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180233D90 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(__int64 a1, char **a2, __int128 *a3)
{
  int v3; // esi
  __int64 v6; // rax
  const wchar_t *v7; // rbx
  __int128 v8; // xmm0
  const wchar_t *v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  int v13[4]; // [rsp+60h] [rbp-18h] BYREF

  v3 = (int)a2;
  v10 = L"ph";
  v11 = 2LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char **)&v10, 0xF6u, 8u, (char *)(a1 + 24));
  v6 = *(_QWORD *)(a1 + 48);
  v7 = (const wchar_t *)(a1 + 32);
  if ( *((_QWORD *)v7 + 3) >= 0x10uLL )
    v7 = *(const wchar_t **)v7;
  v10 = v7;
  v11 = v6;
  v8 = *a3;
  v12 = *(_OWORD *)&off_180336338;
  *(_OWORD *)v13 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(v3, (int)v13);
}
