/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@JPEAX@std@@@std@@@std@@QEAA@XZ @ 0x18002C75C
 * Callers:
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::emplace_long__::_1_::dtor$0 @ 0x1802369C8 (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--equal_to_long__.c)
 *     _std::_Hash_std::_Uset_traits_long_std::_Uhash_compare_long_std::hash_long__std::equal_to_long____std::allocator_long__0___::emplace_long__::_1_::dtor$1 @ 0x1802369DA (_std--_Hash_std--_Uset_traits_long_std--_Uhash_compare_long_std--hash_long__std--eq_ea_1802369DA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<long,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x18uLL);
}
