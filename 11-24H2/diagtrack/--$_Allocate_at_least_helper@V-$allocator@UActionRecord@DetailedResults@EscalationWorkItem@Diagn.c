/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801F9CF8
 * Callers:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801FA238 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x180285CA4 (--$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@.c)
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802F70EC (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 * Callees:
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801987F0 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        __int64 a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<112>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}
