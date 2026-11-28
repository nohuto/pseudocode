/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180104B44
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18006707C (--$_Try_emplace@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@-$map@U-$pair@VData.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180067510 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger_::_1_::dtor$21 @ 0x180349680 (_Microsoft--Diagnostics--ScenarioStateModelInst--ApplyTrigger_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger_::_1_::dtor$26 @ 0x1803496A0 (_Microsoft--Diagnostics--ScenarioStateModelInst--ApplyTrigger_--_1_--dtor$26.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__const__long__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_std::pair_Microsoft::Diagnostics::DataModelType_unsigned___int64__const__long__void________::_1_::dtor$0 @ 0x18034F360 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_std--pair_Microsoft--Diagno.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x38uLL);
}
