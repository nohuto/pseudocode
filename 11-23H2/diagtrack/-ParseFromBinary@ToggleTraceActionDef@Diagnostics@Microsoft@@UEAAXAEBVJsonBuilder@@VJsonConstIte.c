/*
 * XREFs of ?ParseFromBinary@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180107CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18002202C (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

char __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1
  __m128i v8; // xmm1
  __int64 v9; // r9
  __m128i v10; // xmm1
  __int64 v11; // rdx
  __m128i v12; // xmm1
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __int64 v16; // r9
  __m128i v17; // xmm1
  __m128i v19; // [rsp+30h] [rbp-20h] BYREF
  __m128i v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp+10h] BYREF

  v19 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v19);
  v6 = *a3;
  v19 = *(__m128i *)&off_180372F60;
  v20 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v20,
    &v19,
    0,
    (unsigned __int64 *)(a1 + 128));
  v7 = *a3;
  v20 = *(__m128i *)&off_180372F30;
  v19 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v19,
    &v20,
    0,
    (_OWORD *)(a1 + 136));
  v21 = 0LL;
  v8 = *a3;
  v20 = *(__m128i *)&off_180372F00;
  v19 = v8;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
         a2,
         (__int64)&v19,
         &v20,
         0,
         &v21) )
  {
    *(_QWORD *)(a1 + 152) = 10000000 * v21;
  }
  LOBYTE(v9) = 1;
  v10 = *a3;
  LOBYTE(v21) = 0;
  v20 = *(__m128i *)&off_180372F50;
  v19 = v10;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v19,
         &v20,
         v9,
         &v21) )
  {
    LOBYTE(v11) = v21;
    *(_BYTE *)(a1 + 160) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v21, v11);
  }
  v12 = *a3;
  v20 = *(__m128i *)&off_180372F10;
  v19 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v19,
    &v20,
    1,
    (bool *)(a1 + 161));
  v13 = *a3;
  v20 = *(__m128i *)&off_180372F70;
  v19 = v13;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v19,
    &v20,
    1,
    (bool *)(a1 + 162));
  v14 = *a3;
  v20 = *(__m128i *)&off_180372F40;
  v19 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v19,
    &v20,
    1,
    (bool *)(a1 + 163));
  v15 = *a3;
  v20 = *(__m128i *)&off_180372F80;
  v19 = v15;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v19,
    &v20,
    1,
    (unsigned __int64 *)(a1 + 168));
  LOBYTE(v16) = 1;
  v17 = *a3;
  v20 = *(__m128i *)&off_180372F20;
  v19 = v17;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v19,
           &v20,
           v16,
           (_DWORD *)(a1 + 176));
}
