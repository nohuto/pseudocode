/*
 * XREFs of ?v_Clear@CAutoDestItemsList@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAAXXZ
 */

void __fastcall CAutoDestItemsList::v_Clear(__int64 **this)
{
  std::_Destroy_range<std::allocator<ShellItemData>>(this[2], this[3]);
  this[3] = this[2];
  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::clear(this + 5);
}
