/*
 * XREFs of ?ParseFromBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800224B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAJ@Z @ 0x180022754 (--$DeserializeSimpleConvertTo@J@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x180022944 (-_from_integral@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ParseFromBinary(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  int v4; // esi
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int64 v8; // rdx
  int v9; // r9d
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+60h] [rbp+10h] BYREF

  v4 = a2;
  v13 = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v13);
  v6 = *a3;
  v13 = *(_OWORD *)&off_1803713A8;
  v14 = v6;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v14,
    (unsigned int)&v13,
    0,
    a1 + 136);
  v7 = *a3;
  v15 = 0;
  v14 = *(_OWORD *)&off_180371378;
  v13 = v7;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                          v4,
                          (unsigned int)&v13,
                          (unsigned int)&v14,
                          0,
                          (__int64)&v15) )
  {
    LOBYTE(v8) = v15;
    *(_BYTE *)(a1 + 128) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_integral(&v15, v8);
  }
  LOBYTE(v9) = 1;
  v10 = *a3;
  v14 = *(_OWORD *)&off_180371398;
  v13 = v10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    v4,
    (unsigned int)&v13,
    (unsigned int)&v14,
    v9,
    a1 + 168);
  v11 = *a3;
  v14 = *(_OWORD *)&off_180371388;
  v13 = v11;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<long>(
           v4,
           (unsigned int)&v13,
           (unsigned int)&v14,
           0,
           a1 + 200);
}
