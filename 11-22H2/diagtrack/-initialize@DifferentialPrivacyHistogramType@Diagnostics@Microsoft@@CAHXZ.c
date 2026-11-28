/*
 * XREFs of ?initialize@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CAHXZ @ 0x180166D80
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_dynamic_initializer_for___force_initialization__ @ 0x180012330 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyHistogramType--_dynamic_initializ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802AEA20 (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180177834 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyHistogramType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037DC48,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
