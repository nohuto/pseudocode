/*
 * XREFs of ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025CA10
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077EF0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v8);
  v6 = (char *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = *(char **)v6;
  v8[0] = (__int64)L"c";
  v8[1] = 1LL;
  JsonImplementType<wchar_t *>::AddValue(&v9, (__int64 *)a2, 0, (__int64)a3, (char **)v8, v6);
  v8[0] = (__int64)L"ee";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, (char *)(a1 + 88));
  v8[0] = (__int64)L"er";
  v8[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, (char *)(a1 + 89));
}
