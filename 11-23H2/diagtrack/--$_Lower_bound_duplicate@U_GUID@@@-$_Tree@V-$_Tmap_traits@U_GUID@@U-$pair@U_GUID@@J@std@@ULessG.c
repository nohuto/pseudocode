/*
 * XREFs of ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x1800E1D78
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1801F3ABC (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$p.c)
 *     ??$_Try_emplace@AEBU_GUID@@U?$pair@U_GUID@@J@std@@@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1801F3BB4 (--$_Try_emplace@AEBU_GUID@@U-$pair@U_GUID@@J@std@@@-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGui.c)
 *     _lambda_5380fbe02107c2d9032c4bb6333b4318_::operator() @ 0x1801F557C (_lambda_5380fbe02107c2d9032c4bb6333b4318_--operator().c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x180227178 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ??$_Emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAW4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x18024F1F4 (--$_Emplace@AEBU_GUID@@W4_enumerated@DependencyResult@EnumDetails@Diagnostics@Microsoft@@@-$_Tre.c)
 *     ??$_Emplace@U?$pair@U_GUID@@J@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1802EFC8C (--$_Emplace@U-$pair@U_GUID@@J@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@@JULessGuid@@V-$allocator@U-$.c)
 * Callees:
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

bool __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  char v3; // bl

  v3 = 0;
  if ( !*(_BYTE *)(a2 + 25) )
    return memcmp_0(a3, (const void *)(a2 + 28), 0x10uLL) >= 0;
  return v3;
}
