/*
 * XREFs of ?SerializeToBinary@DelayActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180314DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DelayActionDef::SerializeToBinary(
        char *a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v7[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v7 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (__int128 *)v7);
  v7[0] = (__int64)L"d";
  v7[1] = 1LL;
  result = JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF6u, 8u, a1 + 128);
  if ( a1[152] )
  {
    v7[0] = (__int64)L"r";
    v7[1] = 1LL;
    result = JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF6u, 8u, a1 + 136);
  }
  if ( a1[153] )
  {
    v7[0] = (__int64)L"to";
    v7[1] = 2LL;
    return JsonBuilder::AddValue(a2, &v8, 0, (__int64)a3, (char *)v7, 0xF6u, 8u, a1 + 144);
  }
  return result;
}
