/*
 * XREFs of ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18030CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180047A50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::GetFileActionDef::SerializeToBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  char *v6; // r9
  _OWORD *result; // rax
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF

  v8 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, &v8);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v6 = *(char **)v6;
  *(_QWORD *)&v8 = L"pt";
  *((_QWORD *)&v8 + 1) = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(&v9, a2, 0, (__int64)a3, (char **)&v8, v6);
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_QWORD *)&v8 = L"dg";
    *((_QWORD *)&v8 + 1) = 2LL;
    return JsonBuilder::AddValue(
             (unsigned __int64 *)a2,
             &v9,
             0,
             (__int64)a3,
             (char *)&v8,
             0xF9u,
             1u,
             (char *)(a1 + 160));
  }
  return result;
}
