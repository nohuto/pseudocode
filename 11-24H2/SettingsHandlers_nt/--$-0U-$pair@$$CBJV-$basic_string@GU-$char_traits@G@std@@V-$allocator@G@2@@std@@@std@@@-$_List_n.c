/*
 * XREFs of ??$?0U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18006F2F0
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x180034EF8 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  char *v5; // rax

  *a1 = a2;
  a1[1] = 0LL;
  v5 = (char *)operator new(0x38uLL);
  a1[1] = v5;
  *((_DWORD *)v5 + 4) = *(_DWORD *)a3;
  *(_OWORD *)(v5 + 24) = 0LL;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  *(_OWORD *)(v5 + 24) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(v5 + 40) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 7LL;
  *(_WORD *)(a3 + 8) = 0;
  return a1;
}
