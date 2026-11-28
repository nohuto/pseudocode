/*
 * XREFs of ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180077D7C (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180077EF0 (-SerializeToBinary@IFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  int v13[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF
  int Src; // [rsp+90h] [rbp+20h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IFilterDef::SerializeToBinary(a1, a2, (__int64)v14);
  v14[0] = (__int64)L"ltg";
  v14[1] = 3LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char *)v14, 0xFFu, 0, 0LL);
  v6 = (char *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = *(char **)v6;
  v14[0] = (__int64)L"trn";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v6);
  if ( *(_BYTE *)(a1 + 57) )
  {
    v14[0] = (__int64)L"str";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char *)v14, 0xF9u, 1u, (char *)(a1 + 57));
  }
  *(_OWORD *)v14 = *(_OWORD *)v13;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v14, (__int64 *)(a1 + 168));
  if ( *(_QWORD *)(a1 + 120) )
  {
    v7 = (char *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v7 = *(char **)v7;
    v14[0] = (__int64)L"bm";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v7);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    Src = *(_DWORD *)(a1 + 64);
    v14[0] = (__int64)L"mo";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char *)v14, 0xF6u, 4u, (char *)&Src);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v8 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v8 = *(char **)v8;
    v14[0] = (__int64)L"c";
    v14[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v8);
  }
  v14[0] = (__int64)L"rtg";
  v14[1] = 3LL;
  JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char *)v14, 0xFFu, 0, 0LL);
  v9 = (char *)(a1 + 216);
  if ( *(_QWORD *)(a1 + 240) >= 8uLL )
    v9 = *(char **)v9;
  v14[0] = (__int64)L"trn";
  v14[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v9);
  if ( *(_BYTE *)(a1 + 201) )
  {
    v14[0] = (__int64)L"str";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char *)v14, 0xF9u, 1u, (char *)(a1 + 201));
  }
  *(_OWORD *)v14 = *(_OWORD *)v13;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializePropertySelector(a2, (__int64)v14, (__int64 *)(a1 + 312));
  if ( *(_QWORD *)(a1 + 264) )
  {
    v10 = (char *)(a1 + 248);
    if ( *(_QWORD *)(a1 + 272) >= 8uLL )
      v10 = *(char **)v10;
    v14[0] = (__int64)L"bm";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v10);
  }
  if ( *(_BYTE *)(a1 + 204) )
  {
    Src = *(_DWORD *)(a1 + 208);
    v14[0] = (__int64)L"mo";
    v14[1] = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)v13, (char *)v14, 0xF6u, 4u, (char *)&Src);
  }
  if ( *(_QWORD *)(a1 + 296) )
  {
    v11 = (char *)(a1 + 280);
    if ( *(_QWORD *)(a1 + 304) >= 8uLL )
      v11 = *(char **)v11;
    v14[0] = (__int64)L"c";
    v14[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a2, 0, (__int64)v13, (char **)v14, v11);
  }
  Src = *(_DWORD *)(a1 + 196);
  v14[0] = (__int64)L"op";
  v14[1] = 2LL;
  return JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (char *)v14, 0xF6u, 4u, (char *)&Src);
}
