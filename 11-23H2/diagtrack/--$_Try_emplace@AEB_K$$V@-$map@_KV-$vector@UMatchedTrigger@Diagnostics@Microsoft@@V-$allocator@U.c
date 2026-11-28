/*
 * XREFs of ??$_Try_emplace@AEB_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEB_K@Z @ 0x18022E208
 * Callers:
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022F984 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18022FE78 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003325C (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800C13C4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800C13C4.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1800E77F4 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Di.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800EB5FC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnost.c)
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x1800EC060 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Micr.c)
 */

__int64 __fastcall std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>>::_Try_emplace<unsigned __int64 const &,>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Find_lower_bound<unsigned __int64>(
    a1,
    (__int64)&v12,
    a3);
  if ( *(_BYTE *)(v13 + 25) || *a3 < *(_QWORD *)(v13 + 32) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::_Check_grow_by_1((__int64)a1);
    v6 = *a1;
    std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *>>>(
      &v10,
      (__int64)a1);
    v7 = (_QWORD *)v11;
    *(_QWORD *)(v11 + 32) = *a3;
    v7[5] = 0LL;
    v7[6] = 0LL;
    v7[7] = 0LL;
    *(_QWORD *)v11 = v6;
    *(_QWORD *)(v11 + 8) = v6;
    *(_QWORD *)(v11 + 16) = v6;
    *(_BYTE *)(v11 + 24) = 0;
    *(_BYTE *)(v11 + 25) = 0;
    v8 = v11;
    v11 = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *>>>((__int64)&v10);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>>::_Insert_node(
                      a1,
                      (__int64)&v12,
                      v8);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
