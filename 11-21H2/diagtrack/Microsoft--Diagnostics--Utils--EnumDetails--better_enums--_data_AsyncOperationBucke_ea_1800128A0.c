/*
 * XREFs of Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_dynamic_initializer_for___force_initialization___0 @ 0x1800128A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180187134 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_dynamic_initializer_for___force_initialization___0()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18033F370,
      (const char *const *)&`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_name_storage'::`2'::storage,
      (char *)5,
      v0);
    `Microsoft::Diagnostics::Utils::EnumDetails::better_enums::_data_AsyncOperationBucket::_initialized'::`2'::value = 1;
  }
}
