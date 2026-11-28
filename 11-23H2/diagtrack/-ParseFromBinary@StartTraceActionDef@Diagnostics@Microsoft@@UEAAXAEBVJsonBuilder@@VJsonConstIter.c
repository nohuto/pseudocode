/*
 * XREFs of ?ParseFromBinary@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800220F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18002202C (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  int v8; // r9d
  __int128 v9; // xmm1
  __int64 v10; // rdx
  int v11; // r9d
  __int128 v12; // xmm1
  int v13; // r9d
  __int128 v14; // xmm1
  int v15; // r9d
  __int128 v16; // xmm1
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v18 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v18);
  v6 = *a3;
  v18 = *(_OWORD *)&off_18036FAA0;
  v19 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v19,
    (unsigned int)&v18,
    0,
    a1 + 128);
  v20 = 0LL;
  v7 = *a3;
  v19 = *(_OWORD *)&off_18036F338;
  v18 = v7;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
                          v4,
                          (unsigned int)&v18,
                          (unsigned int)&v19,
                          0,
                          (__int64)&v20) )
    *(_QWORD *)(a1 + 136) = 10000000 * v20;
  LOBYTE(v8) = 1;
  v9 = *a3;
  LOBYTE(v20) = 0;
  v19 = *(_OWORD *)&off_18036FAB0;
  v18 = v9;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                          v4,
                          (unsigned int)&v18,
                          (unsigned int)&v19,
                          v8,
                          (__int64)&v20) )
  {
    LOBYTE(v10) = v20;
    *(_BYTE *)(a1 + 144) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v20, v10);
  }
  LOBYTE(v11) = 1;
  v12 = *a3;
  v19 = *(_OWORD *)&off_18036F348;
  v18 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v11,
    a1 + 145);
  LOBYTE(v13) = 1;
  v14 = *a3;
  v19 = *(_OWORD *)&off_18036FAC0;
  v18 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v13,
    a1 + 146);
  LOBYTE(v15) = 1;
  v16 = *a3;
  v19 = *(_OWORD *)&off_18036F358;
  v18 = v16;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           v4,
           (unsigned int)&v18,
           (unsigned int)&v19,
           v15,
           a1 + 148);
}
