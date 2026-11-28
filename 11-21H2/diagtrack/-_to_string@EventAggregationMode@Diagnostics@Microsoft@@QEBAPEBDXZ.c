/*
 * XREFs of ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802739B4
 * Callers:
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180101FA4 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180102308 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     better_enums::_map_index_char_const___char_const____0 @ 0x1801681F0 (better_enums--_map_index_char_const___char_const____0.c)
 *     ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x18017769C (-initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ.c)
 */

const char *__fastcall Microsoft::Diagnostics::EventAggregationMode::_to_string(
        Microsoft::Diagnostics::EventAggregationMode *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::EventAggregationMode::initialize();
  LOBYTE(v2) = v1;
  v6 = *Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(&v7, v2, 0LL, v3);
  v4 = (__m128i *)better_enums::_map_index_char_const___char_const____0(
                    &v8,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value,
                    (__int64)&v6);
  return (const char *)(_mm_srli_si128(*v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v4) != 0));
}
