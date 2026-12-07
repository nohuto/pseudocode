/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     _std::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______void_______::_List_node_emplace_op2_std::allocator_std::_List_node_std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______void________std::pair_long_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<long const,std::wstring>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, 0x38uLL);
  }
}
