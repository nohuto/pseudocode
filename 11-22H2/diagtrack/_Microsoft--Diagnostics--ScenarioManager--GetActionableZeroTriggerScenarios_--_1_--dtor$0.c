/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x18034B112
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006A628 (--1-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(*(_QWORD *)(a2 + 72));
  }
}
