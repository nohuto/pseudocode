/*
 * XREFs of ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025B300
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180077CB0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077EF0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  __int128 v7; // xmm1
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF
  int v10[4]; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v9 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v9);
  v6 = (char *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = *(char **)v6;
  v9[0] = (__int64)L"fn";
  v9[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v10, (__int64 *)a2, 0, (__int64)a3, (char **)v9, v6);
  v7 = *a3;
  *(_OWORD *)v9 = *(_OWORD *)&off_18036FA80;
  *(_OWORD *)v10 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v10, v9, (__int64 **)(a1 + 88));
  Src = *(_DWORD *)(a1 + 108);
  v9[0] = (__int64)L"pr";
  v9[1] = 2LL;
  JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char *)v9, 0xF7u, 4u, (char *)&Src);
  Src = *(_DWORD *)(a1 + 116);
  v9[0] = (__int64)L"op";
  v9[1] = 2LL;
  JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char *)v9, 0xF6u, 4u, (char *)&Src);
  v9[0] = (__int64)L"tas";
  v9[1] = 3LL;
  return JsonBuilder::AddValue(a2, v10, 0, (__int64)a3, (char *)v9, 0xF9u, 1u, (char *)(a1 + 120));
}
