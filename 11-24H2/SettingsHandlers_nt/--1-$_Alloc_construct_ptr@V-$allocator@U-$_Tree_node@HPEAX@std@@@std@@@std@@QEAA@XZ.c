/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196AB0
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196B48 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBIU-$com_ptr@UISettingItem@Dat.c)
 *     ??$_Emplace@H@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@HPEAX@std@@_N@1@$$QEAH@Z @ 0x180257ECC (--$_Emplace@H@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@IEAA-AU-$.c)
 *     _std::_Tree_std::_Tset_traits_int_std::less_int__std::allocator_int__0___::_Emplace_int__::_1_::dtor$2 @ 0x1802BFB21 (_std--_Tree_std--_Tset_traits_int_std--less_int__std--allocator_int__0___--_Emplace_int__--_1_--.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x20uLL);
}
