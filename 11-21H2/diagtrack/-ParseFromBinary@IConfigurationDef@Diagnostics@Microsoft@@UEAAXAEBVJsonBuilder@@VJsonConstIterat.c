/*
 * XREFs of ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180244AE0
 * Callers:
 *     ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180245120 (-ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180082CC0 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18014A244 (-_from_integral@ActionDestination@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int128 v3; // xmm1
  __int128 v7; // xmm1
  _BYTE *v8; // rax
  __int64 v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h] BYREF
  char v13; // [rsp+60h] [rbp+10h] BYREF

  v3 = *a3;
  v11 = *(_OWORD *)&off_180342220;
  v12 = v3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v12, &v11, 0, (void **)(a1 + 16));
  v7 = *a3;
  v13 = 0;
  v12 = *(_OWORD *)&off_180342230;
  v11 = v7;
  LOBYTE(v8) = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                 a2,
                 (__int64)&v11,
                 &v12,
                 1,
                 &v13);
  if ( (_BYTE)v8 )
  {
    LOBYTE(v9) = v13;
    v8 = Microsoft::Diagnostics::ActionDestination::_from_integral((__int64)&v13, v9);
    *(_BYTE *)(a1 + 48) = *v8;
  }
  return (char)v8;
}
