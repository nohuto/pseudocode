/*
 * XREFs of ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802E3A90
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180147E50 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // r9
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  __int64 v11[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h] BYREF

  *(_OWORD *)v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int128 *)v11);
  v6 = (char *)(a1 + 128);
  if ( *(_QWORD *)(a1 + 152) >= 8uLL )
    v6 = *(char **)v6;
  v11[0] = (__int64)L"kn";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v6);
  v7 = (char *)(a1 + 160);
  if ( *(_QWORD *)(a1 + 184) >= 8uLL )
    v7 = *(char **)v7;
  v11[0] = (__int64)L"vn";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v7);
  v8 = (char *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v8 = *(char **)v8;
  v11[0] = (__int64)L"vt";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v8);
  v9 = (char *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 248) >= 8uLL )
    v9 = *(char **)v9;
  v11[0] = (__int64)L"vl";
  v11[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v12, (size_t)a2, 0, (__int64)a3, (char **)v11, v9);
  v11[0] = (__int64)L"iv";
  v11[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v12, 0, (__int64)a3, (char **)v11, 0xF9u, 1u, (char *)(a1 + 256));
}
