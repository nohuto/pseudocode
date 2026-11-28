/*
 * XREFs of ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180233378
 * Callers:
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802336C8 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180233874 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 * Callees:
 *     ??$_Assign_range@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180232DE4 (--$_Assign_range@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 */

char **__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::operator=(char **a1, char **a2)
{
  if ( a1 != a2 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(
      a1,
      *a2,
      a2[1]);
  return a1;
}
