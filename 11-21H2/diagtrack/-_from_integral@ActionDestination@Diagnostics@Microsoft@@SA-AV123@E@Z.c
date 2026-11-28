/*
 * XREFs of ?_from_integral@ActionDestination@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18014A244
 * Callers:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180082930 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180244AE0 (-ParseFromBinary@IConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18014A2CC (-_from_value_loop@ActionDestination@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ActionDestination::_from_integral(__int64 a1, __int64 a2)
{
  _BYTE *v2; // r9
  __m128i pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-18h] BYREF
  __int16 v6; // [rsp+70h] [rbp+18h]

  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ActionDestination::_from_value_loop(v5, a2, 0LL, a1);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v6) = 1;
    HIBYTE(v6) = byte_18035E6E4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    v6 = 0;
  }
  if ( !(_BYTE)v6 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ActionDestination::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = HIBYTE(v6);
  return v2;
}
