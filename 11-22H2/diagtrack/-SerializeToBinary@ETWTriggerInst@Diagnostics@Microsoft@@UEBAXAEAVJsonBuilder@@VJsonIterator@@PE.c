/*
 * XREFs of ?SerializeToBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1A70
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE_N@Z @ 0x1801894CC (--$SerializeSimpleIf@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180189634 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N_N@Z @ 0x180189690 (--$SerializeSimpleIf@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180285EF0 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::SerializeToBinary(
        _BYTE *a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int128 v7; // xmm6
  char v8; // al
  bool v9; // zf
  __int64 v11[2]; // [rsp+40h] [rbp-30h] BYREF
  int v12[4]; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+80h] [rbp+10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary((__int64)a1, a2, (__m128i *)v11, a4);
  v11[0] = (__int64)L"etwtrgi";
  v11[1] = 7LL;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char *)v11, 0xFFu, 0, 0LL);
  v7 = *(_OWORD *)v12;
  v13 = a1[1064] & 1;
  *(_OWORD *)v11 = *(_OWORD *)&off_180383940;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(a2, (__int64)v12, (__m128i *)v11, &v13, v13);
  v8 = (a1[1064] & 2) != 0;
  *(_OWORD *)v11 = v7;
  v13 = v8;
  *(_OWORD *)v12 = *(_OWORD *)&off_180383930;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<bool>(a2, (__int64)v11, (__m128i *)v12, &v13, v8);
  *(_OWORD *)v11 = v7;
  v9 = *((_QWORD *)a1 + 134) == 0LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_180383920;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v11,
    (__m128i *)v12,
    a1 + 1072,
    !v9);
  v13 = a1[1080];
  *(_OWORD *)v11 = v7;
  *(_OWORD *)v12 = *(_OWORD *)&off_1803838F0;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned char>(
           a2,
           (__int64)v11,
           (__m128i *)v12,
           &v13,
           v13 != 0);
}
