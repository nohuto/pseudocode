/*
 * XREFs of ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180258DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK_N@Z @ 0x1801881B4 (--$SerializeSimpleIf@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180188210 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x1801882C0 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180254720 (-SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180258F04 (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        int **a2,
        _OWORD *a3)
{
  __int128 v6; // xmm1
  char *v7; // rax
  __int128 v8; // xmm1
  bool v9; // zf
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  bool v13; // [rsp+20h] [rbp-30h]
  char v14; // [rsp+20h] [rbp-30h]
  int v15[4]; // [rsp+30h] [rbp-20h] BYREF
  int v16[4]; // [rsp+40h] [rbp-10h] BYREF
  char *v17; // [rsp+60h] [rbp+10h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(a1, a2, (__int64)v15);
  if ( *(_QWORD *)(a1 + 216) )
  {
    v6 = *a3;
    *(_OWORD *)v15 = *(_OWORD *)&off_1803804E0;
    *(_OWORD *)v16 = v6;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeTypedStringMap((int)a2, (int)v16);
  }
  v7 = (char *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 248) >= 8uLL )
    v7 = *(char **)v7;
  v13 = *(_QWORD *)(a1 + 240) != 0LL;
  v8 = *a3;
  v17 = v7;
  *(_OWORD *)v16 = *(_OWORD *)&off_1803804F0;
  *(_OWORD *)v15 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v15,
    (__m128i *)v16,
    &v17,
    v13);
  v9 = *(_QWORD *)(a1 + 240) == 0LL;
  LODWORD(v17) = *(_DWORD *)(a1 + 256);
  v10 = *a3;
  *(_OWORD *)v16 = *(_OWORD *)&off_1803804C0;
  *(_OWORD *)v15 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned long>(
    (unsigned __int64 *)a2,
    (__int64)v15,
    (__m128i *)v16,
    (char *)&v17,
    !v9);
  v11 = *a3;
  v14 = *(_BYTE *)(a1 + 264);
  *(_OWORD *)v16 = *(_OWORD *)&off_1803804B0;
  *(_OWORD *)v15 = v11;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(
           (unsigned __int64 *)a2,
           (__int64)v15,
           (__m128i *)v16,
           (char *)(a1 + 264),
           v14);
}
