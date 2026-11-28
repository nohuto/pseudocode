/*
 * XREFs of ?ParseFromBinary@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800234C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  int v7; // r9d
  __int128 v8; // xmm1
  int v9; // r9d
  __int128 v10; // xmm1
  int v11; // r9d
  __int128 v12; // xmm1
  int v13; // r9d
  __int128 v14; // xmm1
  int v15; // r9d
  __int128 v16; // xmm1
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v18 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v18);
  v6 = *a3;
  v18 = *(_OWORD *)&off_18036F4D8;
  v19 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v19,
    (unsigned int)&v18,
    0,
    a1 + 128);
  LOBYTE(v7) = 1;
  v8 = *a3;
  v19 = *(_OWORD *)&off_18036FA30;
  v18 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v7,
    a1 + 136);
  LOBYTE(v9) = 1;
  v10 = *a3;
  v19 = *(_OWORD *)&off_18036F4C8;
  v18 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v9,
    a1 + 137);
  LOBYTE(v11) = 1;
  v12 = *a3;
  v19 = *(_OWORD *)&off_18036F458;
  v18 = v12;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v11,
    a1 + 138);
  LOBYTE(v13) = 1;
  v14 = *a3;
  v19 = *(_OWORD *)&off_18036FA20;
  v18 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v18,
    (unsigned int)&v19,
    v13,
    a1 + 144);
  LOBYTE(v15) = 1;
  v16 = *a3;
  v19 = *(_OWORD *)&off_18036F4B8;
  v18 = v16;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           v4,
           (unsigned int)&v18,
           (unsigned int)&v19,
           v15,
           a1 + 152);
}
