/*
 * XREFs of ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180160978
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180094300 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180095F60 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180250C20 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        char **a1,
        _OWORD *a2)
{
  char *v3; // rdx
  char *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
             a1,
             v3,
             a2);
  *(_OWORD *)v3 = *a2;
  result = a1[1];
  a1[1] = result + 16;
  return result;
}
