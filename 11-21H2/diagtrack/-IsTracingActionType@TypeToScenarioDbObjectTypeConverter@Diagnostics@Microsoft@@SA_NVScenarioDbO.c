/*
 * XREFs of ?IsTracingActionType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA_NVScenarioDbObjectType@23@@Z @ 0x1800EA468
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800E8E70 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::IsTracingActionType(__int16 a1)
{
  return a1 == 22 || a1 == 27 || a1 == 30 || a1 == 34 || a1 == 38 || a1 == 40 || a1 == 46;
}
