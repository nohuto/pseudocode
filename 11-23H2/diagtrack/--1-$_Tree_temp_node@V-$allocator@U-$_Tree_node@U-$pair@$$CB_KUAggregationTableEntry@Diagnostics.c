/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18029E58C
 * Callers:
 *     ??$_Emplace@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KUAggregationTableEntry@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x18029CD6C (--$_Emplace@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@_KUAggre.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@?$_List_node@PEAUState@DFA@re2@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@PEAU01@@Z @ 0x180108954 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@-$_List_node@PE.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    std::_List_node<re2::DFA::State *,void *>::_Free_non_head<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
      a1,
      *(_QWORD *)(v1 + 56));
    std::_Deallocate<16,0>(*(char **)(v1 + 56), 0x18uLL);
  }
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>(a1);
}
