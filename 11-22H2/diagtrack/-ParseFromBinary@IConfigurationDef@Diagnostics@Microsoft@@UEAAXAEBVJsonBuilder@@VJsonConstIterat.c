/*
 * XREFs of ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180254A40
 * Callers:
 *     ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025A460 (-ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800241A8 (-_from_integral@ActionDestination@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 */

char __fastcall Microsoft::Diagnostics::IConfigurationDef::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  __int128 v3; // xmm1
  __int64 v7; // r9
  __int128 v8; // xmm1
  _BYTE *v9; // rax
  __int64 v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  char v14; // [rsp+60h] [rbp+10h] BYREF

  v3 = *a3;
  v12 = *(_OWORD *)&off_180382200;
  v13 = v3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v13, &v12, 0, a1 + 16);
  LOBYTE(v7) = 1;
  v8 = *a3;
  v14 = 0;
  v13 = *(_OWORD *)&off_1803821F0;
  v12 = v8;
  LOBYTE(v9) = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                 a2,
                 (__int64)&v12,
                 &v13,
                 v7,
                 &v14);
  if ( (_BYTE)v9 )
  {
    LOBYTE(v10) = v14;
    v9 = Microsoft::Diagnostics::ActionDestination::_from_integral((__int64)&v14, v10);
    *(_BYTE *)(a1 + 48) = *v9;
  }
  return (char)v9;
}
