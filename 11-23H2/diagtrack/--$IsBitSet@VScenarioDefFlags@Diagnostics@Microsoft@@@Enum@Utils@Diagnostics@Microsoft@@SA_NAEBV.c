/*
 * XREFs of ??$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV?$bitset@$00@std@@VScenarioDefFlags@23@@Z @ 0x180141A44
 * Callers:
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180137560 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 *     ?IsFlagSet@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x18014EEB0 (-IsFlagSet@ScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z.c)
 *     ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x18022783C (-GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU-$optional@VScenarioActiv.c)
 *     ?IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z @ 0x180243330 (-IsFlagSet@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA_NVScenarioDefFlags@23@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = a1;
  if ( a2 )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
  }
  v3 = *(_DWORD *)(v2 + 4 * (a2 >> 5));
  return _bittest(&v3, a2 & 0x1F);
}
