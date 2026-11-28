/*
 * XREFs of ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x18052EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ @ 0x180124A88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_PDDLI@@@details@wil@@QEAA_NXZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180124AC4 (-clear@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V-$allo.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1805241FC (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

void __fastcall CAutoDestItemsList::v_Clear(__int64 **this)
{
  std::_Destroy_range<std::allocator<ShellItemData>>(this[2], this[3]);
  this[3] = this[2];
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_PDDLI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_PDDLI>::GetImpl'::`2'::impl) )
    std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::clear(this + 5);
}
