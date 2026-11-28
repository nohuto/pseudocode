/*
 * XREFs of ??$?0AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x18026C8BC
 * Callers:
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180063470 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x180063784 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ??$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x180063A40 (--$_Insert_or_assign@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@-$unordered_map@U.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180110148 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@AEBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@1@AEBU_GUID@@$$QEAUScenarioStateMapEntry@Diagnostics@Microsoft@@@Z @ 0x18026DFAC (--$construct@U-$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@AEBU_GUID@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  size_t size_of; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v8;
  std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>,_GUID const &,Microsoft::Diagnostics::ScenarioStateMapEntry>(
    v9,
    v8 + 2,
    a3,
    a4);
  return a1;
}
