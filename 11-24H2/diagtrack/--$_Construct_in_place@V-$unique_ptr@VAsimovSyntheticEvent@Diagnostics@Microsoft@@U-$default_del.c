/*
 * XREFs of ??$_Construct_in_place@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V12@@std@@YAXAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@$$QEAV10@@Z @ 0x18018F738
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18018F710 (--$_Emplace_back_with_unused_capacity@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Mi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>,std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 result; // rax

  result = *a2;
  *a2 = 0LL;
  *a1 = result;
  return result;
}
