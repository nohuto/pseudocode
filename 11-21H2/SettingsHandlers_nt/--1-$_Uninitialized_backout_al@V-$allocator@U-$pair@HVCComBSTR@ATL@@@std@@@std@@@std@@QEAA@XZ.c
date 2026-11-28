/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@QEAA@XZ @ 0x1800766F4
 * Callers:
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::dtor$1 @ 0x18023C057 (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBSTR_____--_Empl.c)
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Umove_::_1_::dtor$0 @ 0x18023CBD0 (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBSTR_____--_Umov.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>::~_Uninitialized_backout_al<std::allocator<std::pair<int,ATL::CComBSTR>>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 16LL )
    SysFreeString(*(BSTR *)(i + 8));
}
