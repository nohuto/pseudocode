/*
 * XREFs of ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800A5CB0
 * Callers:
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802297B0 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18023DE50 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int128 *a3)
{
  int v3; // esi
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  const wchar_t *v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-28h]
  int v13[4]; // [rsp+60h] [rbp-18h] BYREF

  v3 = (int)a2;
  v10 = L"ph";
  v11 = 2LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char *)&v10, 0xF6u, 8u, (char *)(a1 + 24));
  v6 = (const wchar_t *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 0x10uLL )
    v6 = *(const wchar_t **)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 48);
  v10 = v6;
  v11 = v7;
  v8 = *a3;
  v12 = *(_OWORD *)&off_180371AB0;
  *(_OWORD *)v13 = v8;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(v3, (int)v13);
}
