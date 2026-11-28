/*
 * XREFs of ?count@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEBA_KAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18014CBEC
 * Callers:
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1805E0C1C (-IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$_Find_lower_bound@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180123974 (--$_Find_lower_bound@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$ComPtr@U.c)
 *     ??$_Lower_bound_duplicate@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1801239E8 (--$_Lower_bound_duplicate@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$Com.c)
 */

_BOOL8 __fastcall std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::count(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Find_lower_bound<Microsoft::WRL::ComPtr<IShellItem>>(
         a1,
         (__int64)v6,
         a2);
  return std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Lower_bound_duplicate<Microsoft::WRL::ComPtr<IShellItem>>(
           v4,
           *(_QWORD *)(v3 + 16),
           a2);
}
