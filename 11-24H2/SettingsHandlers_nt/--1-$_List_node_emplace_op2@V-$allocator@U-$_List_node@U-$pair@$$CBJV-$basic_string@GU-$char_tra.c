/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180077104
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x180034EF8 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 *     __lambda_0cc237de0033270eed86e58b52897475_::operator()_::_1_::dtor$8 @ 0x1802B2157 (__lambda_0cc237de0033270eed86e58b52897475_--operator()_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::wstring::_Tidy_deallocate((void **)(v2 + 24));
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(a1);
}
