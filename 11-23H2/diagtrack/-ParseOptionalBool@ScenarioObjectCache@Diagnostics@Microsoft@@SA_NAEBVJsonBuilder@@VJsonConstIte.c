/*
 * XREFs of ?ParseOptionalBool@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18018AEC4
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180258010 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 *     ?ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802B0180 (-ParseFromBinary@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioObjectCache::ParseOptionalBool(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        char a4)
{
  __int128 v4; // xmm1
  char v6; // al
  char v7; // dl
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  bool v11; // [rsp+68h] [rbp+10h] BYREF

  v4 = *a2;
  v9 = *a3;
  v10 = v4;
  v11 = 0;
  v6 = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a1, (__int64)&v10, &v9, 1, &v11);
  v7 = a4;
  if ( v6 )
    return v11;
  return v7;
}
