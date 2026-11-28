/*
 * XREFs of ??1?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180123C00
 * Callers:
 *     ??_GCAutoDestItemsList@@QEAAPEAXI@Z @ 0x18005F170 (--_GCAutoDestItemsList@@QEAAPEAXI@Z.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x1800EAFE0 (--1CAutoDestItemsList@@QEAA@XZ.c)
 *     ??_GCCopyMoveToEnumeration@@QEAAPEAXI@Z @ 0x1805DF01C (--_GCCopyMoveToEnumeration@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>::~set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::~_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>(a1);
}
