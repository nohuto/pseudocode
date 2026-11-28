/*
 * XREFs of ?initialize@CopyOutputDirectorySource@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x180166558
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_dynamic_initializer_for___force_initialization__ @ 0x180012290 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_CopyOutputDirectorySource--_dynamic_ini.c)
 *     _lambda_44f624020bebeff29820a0e1ca6688a4_::operator() @ 0x18023ED70 (_lambda_44f624020bebeff29820a0e1ca6688a4_--operator().c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801770C4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::CopyOutputDirectorySource::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037B690,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_CopyOutputDirectorySource::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
