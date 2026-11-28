/*
 * XREFs of ??$_Construct_in_place@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YAXAEAVScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18027A2A8
 * Callers:
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18027A79C (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        __int64 a1,
        _QWORD *a2)
{
  return Microsoft::Diagnostics::ScenarioInst::ScenarioInst(a1, a2, &GUID_NULL, 1);
}
