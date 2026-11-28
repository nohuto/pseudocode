/*
 * XREFs of ?ParseFromBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800233B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  int v7; // r9d
  __int128 v8; // xmm1
  int v9; // r9d
  __int128 v10; // xmm1
  char result; // al
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v12 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v12);
  v6 = *a3;
  v12 = *(_OWORD *)&off_180371438;
  v13 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v13,
    (unsigned int)&v12,
    0,
    a1 + 128);
  LOBYTE(v7) = 1;
  v8 = *a3;
  v13 = *(_OWORD *)&off_180371448;
  v12 = v8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v12,
    (unsigned int)&v13,
    v7,
    a1 + 164);
  LOBYTE(v9) = 1;
  v10 = *a3;
  v13 = *(_OWORD *)&off_180371428;
  v12 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    v4,
    (unsigned int)&v12,
    (unsigned int)&v13,
    v9,
    a1 + 165);
  result = -*(_BYTE *)(a1 + 164);
  *(_DWORD *)(a1 + 160) = *(_BYTE *)(a1 + 164) != 0 ? 2048 : 300;
  return result;
}
