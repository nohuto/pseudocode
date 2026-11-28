/*
 * XREFs of ?_from_integral@TargetingRuleType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180237C54
 * Callers:
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x180237398 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 *     ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025A460 (-ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 * Callees:
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@TargetingRuleType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180237CDC (-_from_value_loop@TargetingRuleType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::TargetingRuleType::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+70h] [rbp+18h]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TargetingRuleType::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_1803B63D4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TargetingRuleType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
