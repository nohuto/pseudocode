/*
 * XREFs of ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180273950
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     better_enums::_map_index_char_const___char_const____0 @ 0x1801681F0 (better_enums--_map_index_char_const___char_const____0.c)
 *     ?initialize@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CAHXZ @ 0x18017758C (-initialize@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180273830 (-_from_value_loop@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CA-AU-$optional@_K@bet.c)
 */

const char *__fastcall Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_to_string(
        Microsoft::Diagnostics::DifferentialPrivacyHistogramType *this)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r9
  __m128i *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_BYTE *)this;
  Microsoft::Diagnostics::DifferentialPrivacyHistogramType::initialize();
  LOBYTE(v2) = v1;
  v6 = *Microsoft::Diagnostics::DifferentialPrivacyHistogramType::_from_value_loop(&v7, v2, 0LL, v3);
  v4 = (__m128i *)better_enums::_map_index_char_const___char_const____0(
                    &v8,
                    (__int64)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_array'::`2'::value,
                    (__int64)&v6);
  return (const char *)(_mm_srli_si128(*v4, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v4) != 0));
}
