/*
 * XREFs of ??$?MVDataModelType@Diagnostics@Microsoft@@_KV012@_K@std@@YA_NAEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@0@0@Z @ 0x180275D70
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ??$_Find_lower_bound@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18012071C (--$_Find_lower_bound@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ??$_Lower_bound_duplicate@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x180127808 (--$_Lower_bound_duplicate@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@-$_Tree@V-$_Tma.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::operator<<Microsoft::Diagnostics::DataModelType,unsigned __int64,Microsoft::Diagnostics::DataModelType,unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  return *(_BYTE *)a1 < *(_BYTE *)a2 || *(_BYTE *)a1 <= *(_BYTE *)a2 && *(_QWORD *)(a1 + 8) < *(_QWORD *)(a2 + 8);
}
