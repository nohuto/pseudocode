/*
 * XREFs of ?clear@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180125E84
 * Callers:
 *     ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x18052E3C0 (-v_Clear@CAutoDestItemsList@@MEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@1@@Z @ 0x180124F70 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@.c)
 */

void __fastcall std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::clear(
        _QWORD *a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)*a1;
  std::_Tree_val<std::_Tree_simple_types<Microsoft::WRL::ComPtr<IShellItem>>>::_Erase_tree<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *(_QWORD *)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
}
