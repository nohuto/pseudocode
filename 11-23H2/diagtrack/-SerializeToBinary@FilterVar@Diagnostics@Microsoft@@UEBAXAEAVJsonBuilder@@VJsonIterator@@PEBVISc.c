/*
 * XREFs of ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180265540
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::FilterVar::SerializeToBinary(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  char *Src; // rbx
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = *(_DWORD *)(a1 + 40);
  v8 = (__int64)L"ty";
  v9 = 2LL;
  JsonBuilder::AddValue(a2, &v10, 0, a3, (char *)&v8, 0xF6u, 4u, (char *)&v11);
  Src = (char *)(a1 + 48);
  if ( *((_QWORD *)Src + 3) >= 8uLL )
    Src = *(char **)Src;
  v8 = (__int64)L"n";
  v9 = 1LL;
  return JsonImplementType<wchar_t *>::AddValue(&v10, (__int64 *)a2, 0, a3, (char **)&v8, Src);
}
