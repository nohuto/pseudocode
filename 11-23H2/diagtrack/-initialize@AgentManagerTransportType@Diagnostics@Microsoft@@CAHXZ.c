/*
 * XREFs of ?initialize@AgentManagerTransportType@Diagnostics@Microsoft@@CAHXZ @ 0x18015F868
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_dynamic_initializer_for___force_initialization__ @ 0x180011CA0 (Microsoft--Diagnostics--better_enums--_data_AgentManagerTransportType--_dynamic_initializer_for_.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z @ 0x1801EEFEC (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801770C4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::AgentManagerTransportType::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_18037BBC8,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_name_storage'::`2'::storage,
      (char *)2,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
