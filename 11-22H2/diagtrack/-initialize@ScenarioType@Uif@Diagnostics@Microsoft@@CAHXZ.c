/*
 * XREFs of ?initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ @ 0x180167270
 * Callers:
 *     Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_dynamic_initializer_for___force_initialization__ @ 0x180012260 (Microsoft--Diagnostics--Uif--better_enums--_data_ScenarioType--_dynamic_initializer_for___force_.c)
 *     ?_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802187AC (-_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180177834 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::Uif::ScenarioType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037D700,
      (const char *const *)&`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_storage'::`2'::storage,
      (char *)4,
      v1);
    `Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
