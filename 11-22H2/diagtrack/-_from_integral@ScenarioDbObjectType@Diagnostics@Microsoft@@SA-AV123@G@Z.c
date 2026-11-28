/*
 * XREFs of ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180093F5C
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180092440 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801EFB3C (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18023AE60 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180268654 (-ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 * Callees:
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180094030 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     _o___std_exception_copy_0 @ 0x1801698E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(__int64 a1, __int64 a2)
{
  _WORD *v2; // r9
  __m128i v4; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-38h] BYREF
  void **pExceptionObject; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+80h] [rbp+18h]
  __int16 v9; // [rsp+82h] [rbp+1Ah]

  v4 = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(v5, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    v8 = 1;
    v9 = word_180396440[v4.m128i_i64[1]];
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  if ( !v8 )
  {
    v4.m128i_i8[8] = 1;
    pExceptionObject = &std::exception::`vftable';
    v4.m128i_i64[0] = (__int64)"ScenarioDbObjectType::_from_integral: invalid argument";
    v7 = 0LL;
    o___std_exception_copy_0(&v4, &v7);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  *v2 = v9;
  return v2;
}
