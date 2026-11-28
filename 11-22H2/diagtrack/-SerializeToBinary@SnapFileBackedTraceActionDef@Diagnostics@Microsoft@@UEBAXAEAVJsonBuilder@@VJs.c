/*
 * XREFs of ?SerializeToBinary@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803277D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SerializeToBinary(
        char *a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  _OWORD *result; // rax
  char *Src; // rbx
  __int64 v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (__int128 *)v8);
  v8[0] = (__int64)L"ph";
  v8[1] = 2LL;
  JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 8u, a1 + 128);
  v8[0] = (__int64)L"tid";
  v8[1] = 3LL;
  result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xFBu, 0x10u, a1 + 152);
  if ( a1[136] )
  {
    v8[0] = (__int64)L"sl";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, a1 + 136);
  }
  if ( a1[137] )
  {
    v8[0] = (__int64)L"al";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, a1 + 137);
  }
  if ( a1[138] )
  {
    v8[0] = (__int64)L"re";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, a1 + 138);
  }
  if ( a1[139] )
  {
    v8[0] = (__int64)L"rp";
    v8[1] = 2LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF9u, 1u, a1 + 139);
  }
  if ( *((_QWORD *)a1 + 18) )
  {
    v8[0] = (__int64)L"mvd";
    v8[1] = 3LL;
    result = JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 8u, a1 + 144);
  }
  Src = a1 + 168;
  if ( *(_DWORD *)Src )
  {
    v8[0] = (__int64)L"bc";
    v8[1] = 2LL;
    return JsonBuilder::AddValue(a2, &v9, 0, (__int64)a3, (char *)v8, 0xF6u, 4u, Src);
  }
  return result;
}
