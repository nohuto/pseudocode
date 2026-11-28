/*
 * XREFs of ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180104A50
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800946C0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A38C (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180268654 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ?_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180104ADC (-_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::AotProbabilityLevel::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h]
  __int16 v7; // [rsp+72h] [rbp+1Ah]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::AotProbabilityLevel::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    v6 = 1;
    v7 = word_18039C320[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  if ( !v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "AotProbabilityLevel::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v7;
  return v2;
}
