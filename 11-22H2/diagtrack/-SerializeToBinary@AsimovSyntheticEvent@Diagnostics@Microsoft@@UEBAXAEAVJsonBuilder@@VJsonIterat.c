/*
 * XREFs of ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x1801895E0 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K_N@Z @ 0x180189634 (--$SerializeSimpleIf@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ??$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@_N@Z @ 0x18027C46C (--$SerializeSimpleIf@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJs.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180285EF0 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  __int128 v6; // xmm6
  bool v7; // zf
  char *v8; // rax
  __int64 v9; // rax
  char v11; // [rsp+20h] [rbp-60h]
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  int v13[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
  char *v15; // [rsp+90h] [rbp+10h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::ITriggerInst::SerializeToBinary(a1, a2, v13);
  v12[0] = (__int64)L"asev";
  v12[1] = 4LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char *)v12, 0xFFu, 0, 0LL);
  v12[0] = (__int64)L"cat";
  v12[1] = 3LL;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)v13, (char *)v12, 0xF6u, 8u, (char *)(a1 + 1024));
  v6 = *(_OWORD *)v13;
  v7 = *(_QWORD *)(a1 + 1032) == 0LL;
  *(_OWORD *)v12 = *(_OWORD *)&off_180383080;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<unsigned __int64>(
    a2,
    (__int64)v13,
    (__m128i *)v12,
    (char *)(a1 + 1032),
    !v7);
  v8 = (char *)(a1 + 1048);
  if ( *(_QWORD *)(a1 + 1072) >= 8uLL )
    v8 = *(char **)v8;
  v11 = *(_QWORD *)(a1 + 1064) != 0LL;
  v15 = v8;
  *(_OWORD *)v12 = v6;
  *(_OWORD *)v13 = *(_OWORD *)&off_180383050;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
    (__int64 *)a2,
    (__int64)v12,
    (__m128i *)v13,
    &v15,
    v11);
  v9 = *(_QWORD *)(a1 + 1080) - s_microsoftTelemetryGroupId;
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 1088) - *((_QWORD *)&s_microsoftTelemetryGroupId + 1);
  *(_OWORD *)v12 = v6;
  *(_OWORD *)v13 = *(_OWORD *)&off_180383060;
  return Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<_GUID>(
           a2,
           (__int64)v12,
           (__m128i *)v13,
           (char *)(a1 + 1080),
           v9 != 0);
}
