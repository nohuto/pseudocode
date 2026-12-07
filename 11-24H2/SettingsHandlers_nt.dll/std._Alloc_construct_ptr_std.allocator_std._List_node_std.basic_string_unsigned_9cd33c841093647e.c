/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$124
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$133
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$142
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$151
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$160
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$169
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$178
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$187
 *     __lambda_d1f9de369e40499087ec9f1e5124c7e1_::operator()_::_1_::dtor$196
 *     _std::_Hash_std::_Uset_traits_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::_Uhash_compare_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::hash_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::equal_to_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______0___::emplace_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&__::_1_::dtor$1
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
  {
    std::_Deallocate<16,0>(v1, 0x30uLL);
  }
}
