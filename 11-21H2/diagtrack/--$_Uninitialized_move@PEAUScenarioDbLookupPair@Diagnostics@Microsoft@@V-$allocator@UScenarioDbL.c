/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@0@@Z @ 0x1800A35C4
 * Callers:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x1800A33E4 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diag.c)
 *     ??$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAW4_enumerated@ScenarioDbObjectType@34@$$QEA_K@Z @ 0x1800A4BB4 (--$_Emplace_reallocate@W4_enumerated@ScenarioDbObjectType@Diagnostics@Microsoft@@_K@-$vector@USc.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18016B1C0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ??$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x18023FC6C (--$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioDbLookupPair *>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
