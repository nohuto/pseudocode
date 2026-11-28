/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180123B48
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::WRL::ComPtr_IShellItem__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::WRL::ComPtr_IShellItem__void________Microsoft::WRL::ComPtr_IShellItem____::_1_::dtor$1 @ 0x18012381A (_std--_Tree_temp_node_std--allocator_std--_Tree_node_Microsoft--WRL--ComPtr_IShellItem__void____.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180123B9C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x28uLL);
}
