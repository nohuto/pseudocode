/*
 * XREFs of ??$?4U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010FC68
 * Callers:
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18010FA2C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 * Callees:
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x180076FD8 (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 */

Microsoft::Diagnostics::ScenarioStateModelInst **__fastcall std::unique_ptr<Microsoft::Diagnostics::ScenarioStateModelInst>::operator=<std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>,0>(
        Microsoft::Diagnostics::ScenarioStateModelInst **a1,
        Microsoft::Diagnostics::ScenarioStateModelInst **a2)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v2; // rax
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()((__int64)a1, v4);
  return a1;
}
