/*
 * XREFs of ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x180104B0C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_dynamic_initializer_for___force_initialization__ @ 0x180012610 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyAlgorithm--_dynamic_initializer_f.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180103618 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180187134 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18033EC38,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_storage'::`2'::storage,
      (char *)2,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
