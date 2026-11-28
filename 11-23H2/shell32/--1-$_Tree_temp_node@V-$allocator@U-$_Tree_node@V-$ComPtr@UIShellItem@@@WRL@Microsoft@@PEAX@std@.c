/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801251FC
 * Callers:
 *     ??$_Emplace@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180124E8C (--$_Emplace@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v2 + 32));
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(a1);
}
