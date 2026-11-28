/*
 * XREFs of ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18018C07C
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018B2B0 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801DFEA4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeViewingMetadata(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _OWORD *result; // rax
  char *v6; // rcx
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rbx
  __int64 v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF

  if ( *(_QWORD *)(a3 + 16)
    || *(_QWORD *)(a3 + 48)
    || *(_QWORD *)(a3 + 80)
    || *(_QWORD *)(a3 + 112)
    || *(_QWORD *)(a3 + 144)
    || *(_QWORD *)(a3 + 176)
    || *(_QWORD *)(a3 + 208) )
  {
    v13[0] = (__int64)L"vmd";
    v13[1] = 3LL;
    result = JsonBuilder::AddValue(a1, v14, 0, a2, (char *)v13, 0xFFu, 0, 0LL);
    *(_OWORD *)v13 = *(_OWORD *)v14;
    if ( *(_QWORD *)(a3 + 16) )
    {
      v6 = (char *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v6 = *(char **)a3;
      v14[0] = (__int64)L"prodid";
      v14[1] = 6LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v6);
    }
    if ( *(_QWORD *)(a3 + 48) )
    {
      v7 = (char *)(a3 + 32);
      if ( *(_QWORD *)(a3 + 56) >= 8uLL )
        v7 = *(char **)v7;
      v14[0] = (__int64)L"cat";
      v14[1] = 3LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v7);
    }
    if ( *(_QWORD *)(a3 + 80) )
    {
      v8 = (char *)(a3 + 64);
      if ( *(_QWORD *)(a3 + 88) >= 8uLL )
        v8 = *(char **)v8;
      v14[0] = (__int64)L"pdp";
      v14[1] = 3LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v8);
    }
    if ( *(_QWORD *)(a3 + 112) )
    {
      v9 = (char *)(a3 + 96);
      if ( *(_QWORD *)(a3 + 120) >= 8uLL )
        v9 = *(char **)v9;
      v14[0] = (__int64)L"pefn";
      v14[1] = 4LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v9);
    }
    if ( *(_QWORD *)(a3 + 144) )
    {
      v10 = (char *)(a3 + 128);
      if ( *(_QWORD *)(a3 + 152) >= 8uLL )
        v10 = *(char **)v10;
      v14[0] = (__int64)L"e1";
      v14[1] = 2LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v10);
    }
    if ( *(_QWORD *)(a3 + 176) )
    {
      v11 = (char *)(a3 + 160);
      if ( *(_QWORD *)(a3 + 184) >= 8uLL )
        v11 = *(char **)v11;
      v14[0] = (__int64)L"e2";
      v14[1] = 2LL;
      result = JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v11);
    }
    if ( *(_QWORD *)(a3 + 208) )
    {
      v12 = (char *)(a3 + 192);
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
        v12 = *(char **)v12;
      v14[0] = (__int64)L"e3";
      v14[1] = 2LL;
      return JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)v13, (char **)v14, v12);
    }
  }
  return result;
}
