/*
 * XREFs of ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x180177358
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_dynamic_initializer_for___force_initialization__ @ 0x1800125E0 (Microsoft--Diagnostics--better_enums--_data_TraceProfileType--_dynamic_initializer_for___force_i.c)
 *     _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x1800A12D8 (_lambda_d6576621e0df0dc49e951a7f6f4e7e0e_--operator().c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x180187134 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::TraceProfileType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18033E5E0,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_storage'::`2'::storage,
      (char *)3,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
