/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18015D42C
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair__GUID_const__std::array_unsigned_short_64____void________std::piecewise_construct_t_const_&_std::tuple__GUID_const_&__std::tuple_____::_1_::dtor$1 @ 0x180315C77 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair__GUID_const__std--array_unsigned_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0xB0uLL);
}
