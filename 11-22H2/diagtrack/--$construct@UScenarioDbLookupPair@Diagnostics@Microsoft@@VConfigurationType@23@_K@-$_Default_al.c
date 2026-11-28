/*
 * XREFs of ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVConfigurationType@45@$$QEA_K@Z @ 0x180249BD8
 * Callers:
 *     ??$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x180249A5C (--$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPa.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024AC78 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *(_QWORD *)a4;
  if ( *a3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3CA,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
      a4);
  *(_WORD *)a2 = 49;
  *(_QWORD *)(a2 + 8) = result;
  return result;
}
