/*
 * XREFs of ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180166A80
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_dynamic_initializer_for___force_initialization__ @ 0x180012300 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_ProcessDumpType--_dynamic_initializer_f.c)
 *     ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803286C0 (-ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801770C4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037B190,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_storage'::`2'::storage,
      (char *)5,
      v1);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
