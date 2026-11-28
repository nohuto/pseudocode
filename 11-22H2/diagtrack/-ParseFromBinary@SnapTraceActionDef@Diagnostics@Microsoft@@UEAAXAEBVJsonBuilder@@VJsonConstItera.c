/*
 * XREFs of ?ParseFromBinary@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180021D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  int v6; // r9d
  __int128 v7; // xmm1
  int v8; // r9d
  __int128 v9; // xmm1
  int v10; // r9d
  __int128 v11; // xmm1
  int v12; // r9d
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  int v15; // r9d
  __int128 v16; // xmm1
  int v17; // r9d
  __int128 v18; // xmm1
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v20 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v20);
  LOBYTE(v6) = 1;
  v7 = *a3;
  v20 = *(_OWORD *)&off_180371B00;
  v21 = v7;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v21,
    (unsigned int)&v20,
    v6,
    a1 + 128);
  LOBYTE(v8) = 1;
  v9 = *a3;
  v21 = *(_OWORD *)&off_180371B20;
  v20 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v20,
    (unsigned int)&v21,
    v8,
    a1 + 129);
  LOBYTE(v10) = 1;
  v11 = *a3;
  v21 = *(_OWORD *)&off_180371AE0;
  v20 = v11;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v20,
    (unsigned int)&v21,
    v10,
    a1 + 130);
  LOBYTE(v12) = 1;
  v13 = *a3;
  v21 = *(_OWORD *)&off_180371B10;
  v20 = v13;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v20,
    (unsigned int)&v21,
    v12,
    a1 + 131);
  v14 = *a3;
  v21 = *(_OWORD *)&off_180371328;
  v20 = v14;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v20,
    (unsigned int)&v21,
    0,
    a1 + 136);
  LOBYTE(v15) = 1;
  v16 = *a3;
  v21 = *(_OWORD *)&off_180371AF0;
  v20 = v16;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v20,
    (unsigned int)&v21,
    v15,
    a1 + 144);
  LOBYTE(v17) = 1;
  v18 = *a3;
  v21 = *(_OWORD *)&off_180371AD0;
  v20 = v18;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           v4,
           (unsigned int)&v20,
           (unsigned int)&v21,
           v17,
           a1 + 152);
}
