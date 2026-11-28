/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801007A8
 * Callers:
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18011A9D4 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18026E060 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_t.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64__void________std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64____::_1_::dtor$1 @ 0x180361D68 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_std--pair_unsigned_l_ea_180361D68.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x50uLL);
}
