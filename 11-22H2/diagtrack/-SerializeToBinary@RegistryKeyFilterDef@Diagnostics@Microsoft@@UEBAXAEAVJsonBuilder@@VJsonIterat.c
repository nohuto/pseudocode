/*
 * XREFs of ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18007B6A0 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18007B8E0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  __int128 v8; // xmm1
  __int64 v10[2]; // [rsp+40h] [rbp-20h] BYREF
  int v11[4]; // [rsp+50h] [rbp-10h] BYREF
  __int64 Src; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v10);
  Src = *(_QWORD *)(a1 + 56);
  v10[0] = (__int64)L"hv";
  v10[1] = 2LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char *)v10, 0xF6u, 8u, (char *)&Src);
  v6 = (char *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v6 = *(char **)v6;
  v10[0] = (__int64)L"kn";
  v10[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v11, (__int64 *)a2, 0, (__int64)a3, (char **)v10, v6);
  v7 = (char *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v7 = *(char **)v7;
  v10[0] = (__int64)L"vn";
  v10[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v11, (__int64 *)a2, 0, (__int64)a3, (char **)v10, v7);
  v10[0] = (__int64)L"vt";
  v10[1] = 2LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char *)v10, 0xF6u, 4u, (char *)(a1 + 128));
  LODWORD(Src) = *(_DWORD *)(a1 + 136);
  v10[0] = (__int64)L"op";
  v10[1] = 2LL;
  JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char *)v10, 0xF6u, 4u, (char *)&Src);
  v8 = *a3;
  *(_OWORD *)v10 = *(_OWORD *)&off_180371638;
  *(_OWORD *)v11 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(a2, (__int64)v11, v10, (__int64 **)(a1 + 144));
  v10[0] = (__int64)L"tas";
  v10[1] = 3LL;
  return JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char *)v10, 0xF9u, 1u, (char *)(a1 + 160));
}
