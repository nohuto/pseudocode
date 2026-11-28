/*
 * XREFs of ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18018C78C
 * Callers:
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018C950 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x1801895E0 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SerializeProviderGroupInfoToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rax
  char v6; // cl
  char *v7; // rax
  __int128 v8; // xmm6
  __int64 v9; // rax
  char v10; // cl
  char *v11; // rax
  __int64 v12; // rax
  char v13; // cl
  char *v14; // rax
  __int64 v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  char *v18; // [rsp+90h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 576) )
  {
    v15[0] = (__int64)L"pginf";
    v15[1] = 5LL;
    JsonBuilder::AddValue(a2, v16, 0, a3, (char *)v15, 0xFFu, 0, 0LL);
    v15[0] = (__int64)L"pgid";
    v15[1] = 4LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)v16, (char *)v15, 0xFBu, 0x10u, *(char **)(a1 + 576));
    v5 = *(_QWORD *)(a1 + 576);
    v6 = *(_QWORD *)(v5 + 32) != 0LL;
    v7 = (char *)(v5 + 16);
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    v8 = *(_OWORD *)v16;
    v18 = v7;
    *(_OWORD *)v15 = *(_OWORD *)&off_18037EF10;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
      (__int64 *)a2,
      (__int64)v16,
      (__m128i *)v15,
      &v18,
      v6);
    v9 = *(_QWORD *)(a1 + 576);
    v10 = *(_QWORD *)(v9 + 64) != 0LL;
    v11 = (char *)(v9 + 48);
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v11 = *(char **)v11;
    v18 = v11;
    *(_OWORD *)v15 = v8;
    *(_OWORD *)v16 = *(_OWORD *)&off_18037EEF0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
      (__int64 *)a2,
      (__int64)v15,
      (__m128i *)v16,
      &v18,
      v10);
    v12 = *(_QWORD *)(a1 + 576);
    v13 = *(_QWORD *)(v12 + 96) != 0LL;
    v14 = (char *)(v12 + 80);
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(char **)v14;
    v18 = v14;
    *(_OWORD *)v15 = v8;
    *(_OWORD *)v16 = *(_OWORD *)&off_18037F1A0;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeSimpleIf<wchar_t const *>(
      (__int64 *)a2,
      (__int64)v15,
      (__m128i *)v16,
      &v18,
      v13);
  }
}
