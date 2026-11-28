/*
 * XREFs of ??$DeserializeEnum@VDifferentialPrivacyHistogramType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVDifferentialPrivacyHistogramType@12@@Z @ 0x1802B9BE8
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB68 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802BC444 (-_from_integral@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::DifferentialPrivacyHistogramType>(
        __int64 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __int128 v5; // xmm1
  __int64 v6; // rdx
  char v7; // cl
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF

  v5 = *a2;
  v9 = *a3;
  v10 = v5;
  v11 = 0;
  if ( !Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
          a1,
          (__int64)&v10,
          &v9,
          a4,
          &v11) )
    return 0;
  LOBYTE(v6) = v11;
  v7 = *(_BYTE *)Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_integral(&v11, v6);
  *a5 = v7;
  return 1;
}
