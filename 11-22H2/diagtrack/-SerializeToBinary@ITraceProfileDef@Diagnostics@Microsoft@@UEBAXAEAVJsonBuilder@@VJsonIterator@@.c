/*
 * XREFs of ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180059250
 * Callers:
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18022A930 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18023EFD0 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 * Callees:
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180059320 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(_QWORD *a1, int a2, __int128 *a3)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  const wchar_t *v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  int v13[4]; // [rsp+60h] [rbp-18h] BYREF

  v10 = L"ph";
  v11 = 2LL;
  JsonBuilder::AddValue(a2, (int)v13, 0, (int)a3, (__int64)&v10, 246, 8, a1 + 3);
  v6 = (const wchar_t *)(a1 + 4);
  if ( a1[7] >= 0x10uLL )
    v6 = (const wchar_t *)a1[4];
  v7 = a1[6];
  v10 = v6;
  v11 = v7;
  v8 = *a3;
  v12 = *(_OWORD *)&off_180371EA0;
  *(_OWORD *)v13 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (int)v13);
}
