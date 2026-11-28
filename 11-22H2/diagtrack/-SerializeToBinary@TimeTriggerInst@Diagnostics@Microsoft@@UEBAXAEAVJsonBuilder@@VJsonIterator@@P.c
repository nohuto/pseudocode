/*
 * XREFs of ?SerializeToBinary@TimeTriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B2420
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180189634 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18027C46C (--$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJs.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180285EF0 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerInst::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int128 v8; // xmm6
  bool v9; // zf
  __int64 v11[2]; // [rsp+40h] [rbp-30h] BYREF
  int v12[4]; // [rsp+50h] [rbp-20h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(a1, a2, (__m128i *)v11, a4);
  v11[0] = (__int64)L"tmtrgi";
  v11[1] = 6LL;
  JsonBuilder::AddValue(a2, v12, 0, (__int64)a3, (char *)v11, 0xFFu, 0, 0LL);
  v7 = *(_QWORD *)(a1 + 1024) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)(a1 + 1032) - *(_QWORD *)GUID_NULL.Data4;
  v8 = *(_OWORD *)v12;
  *(_OWORD *)v11 = *(_OWORD *)&off_180383970;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<_GUID>(
    a2,
    (__int64)v12,
    (__m128i *)v11,
    (char *)(a1 + 1024),
    v7 != 0);
  *(_OWORD *)v11 = v8;
  v9 = *(_QWORD *)(a1 + 1040) == 0LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_180383960;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
           a2,
           (__int64)v11,
           (__m128i *)v12,
           (char *)(a1 + 1040),
           !v9);
}
