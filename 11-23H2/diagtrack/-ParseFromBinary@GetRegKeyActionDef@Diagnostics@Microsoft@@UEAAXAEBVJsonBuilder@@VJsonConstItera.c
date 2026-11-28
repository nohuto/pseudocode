/*
 * XREFs of ?ParseFromBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180023E20
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  int v7; // r9d
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  int v11; // r9d
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v13 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v13);
  v6 = *a3;
  v13 = *(_OWORD *)&off_18036F518;
  v14 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v14,
    (unsigned int)&v13,
    0,
    a1 + 128);
  LOBYTE(v7) = 1;
  v8 = *a3;
  v14 = *(_OWORD *)&off_18036F508;
  v13 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v13,
    (unsigned int)&v14,
    v7,
    a1 + 160);
  v15 = 0LL;
  v9 = *a3;
  v14 = *(_OWORD *)&off_18036FA10;
  v13 = v9;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    v4,
    (unsigned int)&v13,
    (unsigned int)&v14,
    0,
    (__int64)&v15);
  v10 = *a3;
  *(_QWORD *)(a1 + 192) = v15;
  LOBYTE(v11) = 1;
  v14 = *(_OWORD *)&off_18036F4F8;
  v13 = v10;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
           v4,
           (unsigned int)&v13,
           (unsigned int)&v14,
           v11,
           a1 + 200);
}
