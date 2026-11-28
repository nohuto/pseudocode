/*
 * XREFs of ??1?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180102028
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor$0 @ 0x18034B8BC (_Microsoft--Diagnostics--TransitionDef--GetTransitionFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$1 @ 0x18034BD0C (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFromNewActiveSt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::~vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>()
{
  return std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Tidy();
}
