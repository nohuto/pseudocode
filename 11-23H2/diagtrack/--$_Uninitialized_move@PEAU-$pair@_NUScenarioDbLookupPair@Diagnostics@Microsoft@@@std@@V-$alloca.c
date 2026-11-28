/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800E6AD4
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800CC9DC (--$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUSc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
    a3 += 24LL;
    a1 += 24LL;
  }
  return a3;
}
