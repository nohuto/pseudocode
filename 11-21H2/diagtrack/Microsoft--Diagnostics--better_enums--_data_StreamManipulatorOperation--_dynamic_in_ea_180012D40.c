/*
 * XREFs of Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_dynamic_initializer_for___force_initialization___1 @ 0x180012D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180187134 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_dynamic_initializer_for___force_initialization___1()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18033EC20,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_name_storage'::`2'::storage,
      (char *)3,
      v0);
    `Microsoft::Diagnostics::better_enums::_data_StreamManipulatorOperation::_initialized'::`2'::value = 1;
  }
}
