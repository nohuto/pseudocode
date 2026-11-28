/*
 * XREFs of ?SerializeToBinary@StopTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180322300
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StopTraceActionDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int128 *a3)
{
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int128 v8; // [rsp+50h] [rbp-18h] BYREF

  v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, &v7);
  *(_QWORD *)&v7 = L"tid";
  *((_QWORD *)&v7 + 1) = 3LL;
  JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)&v7, 0xFBu, 0x10u, (char *)(a1 + 128));
  *(_QWORD *)&v7 = L"ph";
  *((_QWORD *)&v7 + 1) = 2LL;
  return JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)&v7, 0xF6u, 8u, (char *)(a1 + 144));
}
