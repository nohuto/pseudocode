/*
 * XREFs of ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801DB870
 * Callers:
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x180177B74 (-initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801DB800 (-_from_value_loop@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CA-AU-$optional@_K@better.c)
 */

const char *__fastcall Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string(
        Microsoft::Diagnostics::SetAllowedToProcessDataReason *this)
{
  unsigned __int16 v1; // bx
  __m128i v3; // [rsp+20h] [rbp-38h]
  __m128i v4; // [rsp+30h] [rbp-28h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_WORD *)this;
  Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize();
  v4 = *(__m128i *)Microsoft::Diagnostics::SetAllowedToProcessDataReason::_from_value_loop(&v5, v1, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    v3.m128i_i8[0] = 1;
    v3.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value)[v4.m128i_i64[1]];
  }
  else
  {
    v3.m128i_i64[1] = 0LL;
    v3.m128i_i8[0] = 0;
  }
  return (const char *)(_mm_srli_si128(v3, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v3) != 0));
}
