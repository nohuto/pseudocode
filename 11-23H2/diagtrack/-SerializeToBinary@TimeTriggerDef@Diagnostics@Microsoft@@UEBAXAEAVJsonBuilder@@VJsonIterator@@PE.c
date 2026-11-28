/*
 * XREFs of ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802B1BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801161C0 (-SerializeToBinary@ITriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TimeTriggerDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *v6; // r9
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::ITriggerDef::SerializeToBinary(a1, a2, (__int64)v8);
  v6 = (char *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v6 = *(char **)v6;
  v8[0] = (__int64)L"n";
  v8[1] = 1LL;
  JsonImplementType<wchar_t *>::AddValue(&v9, (__int64 *)a2, 0, (__int64)a3, (char **)v8, v6);
  v8[0] = (__int64)L"dms";
  v8[1] = 3LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 8u, (char *)(a1 + 72));
  v8[0] = (__int64)L"ac";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, (char *)(a1 + 56));
  v8[0] = (__int64)L"id";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xFBu, 0x10u, (char *)(a1 + 80));
  v8[0] = (__int64)L"st";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 1u, (char *)(a1 + 57));
  v8[0] = (__int64)L"tn";
  v8[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 8u, (char *)(a1 + 64));
}
