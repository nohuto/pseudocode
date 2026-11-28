/*
 * XREFs of ?deallocate@?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@QEAAXQEAU?$pair@HVCComBSTR@ATL@@@2@_K@Z @ 0x18007E560
 * Callers:
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch$5 @ 0x18023C069 (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBST_ea_18023C069.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::pair<int,ATL::CComBSTR>>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
