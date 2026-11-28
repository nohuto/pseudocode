/*
 * XREFs of ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022966C
 * Callers:
 *     ?OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D1BC (-OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175344 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?clear@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18022B844 (-clear@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  ((void (*)(void))std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::clear)();
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::clear((char *)this + 24);
}
