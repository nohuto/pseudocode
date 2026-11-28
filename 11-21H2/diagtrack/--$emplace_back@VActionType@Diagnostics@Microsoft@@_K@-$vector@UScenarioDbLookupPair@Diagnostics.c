/*
 * XREFs of ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@34@$$QEA_K@Z @ 0x180161518
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800A780C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VActionType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@45@$$QEA_K@Z @ 0x180177278 (--$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VActionType@23@_K@-$_Default_allocator.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ActionType,unsigned __int64>(
        __int64 *a1,
        unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  char *result; // rax

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType,unsigned __int64>(
             a1,
             v4,
             a2,
             a3);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ActionType,unsigned __int64>(
    a1,
    v4,
    a2,
    a3);
  result = (char *)a1[1];
  a1[1] = (__int64)(result + 16);
  return result;
}
