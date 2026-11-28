/*
 * XREFs of ??1?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180102398
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor$0 @ 0x18034937C (_Microsoft--Diagnostics--TransitionDef--GetTransitionFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$1 @ 0x1803497CC (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFromNewActiveSt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::~vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>()
{
  return std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Tidy();
}
