/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@1@V?$tuple@$$V@1@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802E7DFC
 * Callers:
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBUProcessKey@@@Z @ 0x1802E95E0 (--$_Try_emplace@AEBUProcessKey@@$$V@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAna.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x1800E2D70 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  size_t size_of; // rax
  _QWORD *v9; // rax

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  a1[1] = v6;
  *((_OWORD *)v6 + 1) = **a4;
  v7 = v6 + 4;
  *((_OWORD *)v6 + 2) = 0LL;
  *((_OWORD *)v6 + 3) = 0LL;
  *((_DWORD *)v6 + 8) = 0;
  *((_DWORD *)v6 + 9) = 0;
  v6[5] = GetTickCount64();
  v7[2] = 0LL;
  v7[3] = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v9 = v9;
  v9[1] = v9;
  v9[2] = v9;
  *((_WORD *)v9 + 12) = 257;
  v7[2] = v9;
  return a1;
}
