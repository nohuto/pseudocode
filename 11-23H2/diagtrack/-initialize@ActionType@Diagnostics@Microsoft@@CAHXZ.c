/*
 * XREFs of ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x180113D34
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionType::_dynamic_initializer_for___force_initialization__ @ 0x180012250 (Microsoft--Diagnostics--better_enums--_data_ActionType--_dynamic_initializer_for___force_initial.c)
 *     ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180113CB4 (-_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801770C4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037BA00,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_storage'::`2'::storage,
      (char *)0x22,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_ActionType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
