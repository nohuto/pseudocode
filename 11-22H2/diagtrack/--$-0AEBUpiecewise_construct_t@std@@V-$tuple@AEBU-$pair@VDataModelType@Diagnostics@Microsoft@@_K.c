/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18022E670
 * Callers:
 *     ??$_Try_emplace@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@_N@1@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@@Z @ 0x18006AA6C (--$_Try_emplace@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@$$V@-$map@U-$pair@VData.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18006AF00 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@@Z @ 0x1800FA414 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnos.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 **a5)
{
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int64 v9; // rcx

  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
    a1,
    a2);
  v7 = a1[1];
  v8 = **a5;
  *(_DWORD *)(v7 + 48) = 0;
  v9 = 0LL;
  *(_OWORD *)(v7 + 32) = v8;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  do
    *(_BYTE *)(a1[1] + v9++ + 24) = 0;
  while ( v9 < 2 );
  return a1;
}
