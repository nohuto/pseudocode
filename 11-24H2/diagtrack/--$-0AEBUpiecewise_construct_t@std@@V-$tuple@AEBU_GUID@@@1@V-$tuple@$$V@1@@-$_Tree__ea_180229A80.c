/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180229A80
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180187A98 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@@1@@Z @ 0x1801338D4 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@__ea_1801338D4.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180229B38 (--$construct@U-$pair@$$CBU_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@s_ea_180229B38.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx

  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,void *>>>(
    a1,
    a2);
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>::construct<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
    v7,
    a1[1] + 32LL,
    v8,
    a5);
  v9 = 0LL;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  do
    *(_BYTE *)(a1[1] + v9++ + 24) = 0;
  while ( v9 < 2 );
  return a1;
}
