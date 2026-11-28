/*
 * XREFs of ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802A718C
 * Callers:
 *     _lambda_235cd88dd4192ea484e2662dfc0196b8_::operator() @ 0x18029FB8C (_lambda_235cd88dd4192ea484e2662dfc0196b8_--operator().c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A3C08 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACEEC (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180106408 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x180166E90 (-initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::EventAggregationMode::_to_string(
        Microsoft::Diagnostics::EventAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i v5; // [rsp+20h] [rbp-38h]
  __m128i v6; // [rsp+30h] [rbp-28h]
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::EventAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v6 = *(__m128i *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(&v7, v2, 0LL, v3);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v6) )
  {
    v5.m128i_i8[0] = 1;
    v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value)[v6.m128i_i64[1]];
  }
  else
  {
    v5.m128i_i64[1] = 0LL;
    v5.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
}
