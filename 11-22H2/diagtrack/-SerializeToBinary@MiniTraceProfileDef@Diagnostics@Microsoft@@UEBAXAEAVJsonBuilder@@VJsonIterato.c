/*
 * XREFs of ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18023EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180059250 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::MiniTraceProfileDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  __int64 v7[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v7 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary((_QWORD *)a1, (int)a2, (__int128 *)v7);
  v7[0] = (__int64)L"re";
  v7[1] = 2LL;
  JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF9u, 1u, (char *)(a1 + 64));
  v7[0] = (__int64)L"al";
  v7[1] = 2LL;
  JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF9u, 1u, (char *)(a1 + 65));
  v7[0] = (__int64)L"bc";
  v7[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF6u, 4u, (char *)(a1 + 68));
}
