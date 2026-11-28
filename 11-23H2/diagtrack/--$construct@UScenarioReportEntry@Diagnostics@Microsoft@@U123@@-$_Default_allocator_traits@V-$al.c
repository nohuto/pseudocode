/*
 * XREFs of ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802E98B0
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802E88B8 (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1802E9824 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802ECBDC (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>::construct<Microsoft::Diagnostics::ScenarioReportEntry,Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 40) = 7LL;
  *(_WORD *)(a3 + 16) = 0;
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a3 + 56);
  *(_DWORD *)(a2 + 64) = *(_DWORD *)(a3 + 64);
  *(_DWORD *)(a2 + 68) = *(_DWORD *)(a3 + 68);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(a3 + 72);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(a3 + 76);
  *(_WORD *)(a2 + 80) = *(_WORD *)(a3 + 80);
  *(_WORD *)(a2 + 82) = *(_WORD *)(a3 + 82);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a3 + 84);
  *(_WORD *)(a2 + 88) = *(_WORD *)(a3 + 88);
  *(_WORD *)(a2 + 90) = *(_WORD *)(a3 + 90);
  *(_WORD *)(a2 + 92) = *(_WORD *)(a3 + 92);
  *(_WORD *)(a2 + 94) = *(_WORD *)(a3 + 94);
  *(_WORD *)(a2 + 96) = *(_WORD *)(a3 + 96);
  *(_WORD *)(a2 + 98) = *(_WORD *)(a3 + 98);
  *(_WORD *)(a2 + 100) = *(_WORD *)(a3 + 100);
  *(_WORD *)(a2 + 102) = *(_WORD *)(a3 + 102);
  result = *(unsigned __int16 *)(a3 + 104);
  *(_WORD *)(a2 + 104) = result;
  return result;
}
