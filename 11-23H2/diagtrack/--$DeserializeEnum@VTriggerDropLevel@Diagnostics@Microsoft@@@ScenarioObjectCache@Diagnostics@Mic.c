/*
 * XREFs of ??$DeserializeEnum@VTriggerDropLevel@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVTriggerDropLevel@12@@Z @ 0x180187E48
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A1A0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@TriggerDropLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18018CE1C (-_from_value_loop@TriggerDropLevel@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::TriggerDropLevel>(
        __int64 *a1,
        __m128i *a2,
        __int128 *a3,
        __int64 a4,
        _BYTE *a5)
{
  __m128i v5; // xmm1
  __int64 v6; // rdx
  char result; // al
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-28h] BYREF
  __int16 v10; // [rsp+78h] [rbp+10h] BYREF

  v5 = *a2;
  v8 = *a3;
  pExceptionObject = v5;
  if ( !Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
          a1,
          (__int64)&pExceptionObject,
          &v8,
          a4,
          &v10) )
    return 0;
  LOBYTE(v6) = v10;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerDropLevel::_from_value_loop(&v8, v6, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v10) = 1;
    HIBYTE(v10) = byte_1803A679C[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v10 = 0;
  }
  if ( !(_BYTE)v10 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TriggerDropLevel::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  result = 1;
  *a5 = HIBYTE(v10);
  return result;
}
