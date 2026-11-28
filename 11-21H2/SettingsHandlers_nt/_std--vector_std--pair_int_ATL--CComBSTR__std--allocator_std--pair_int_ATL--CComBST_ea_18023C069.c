/*
 * XREFs of _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch$5 @ 0x18023C069
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXPEAU?$pair@HVCComBSTR@ATL@@@2@0@Z @ 0x18007CC88 (-_Destroy@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@.c)
 *     ?deallocate@?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@QEAAXQEAU?$pair@HVCComBSTR@ATL@@@2@_K@Z @ 0x18007E560 (-deallocate@-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@QEAAXQEAU-$pair@HVCComBSTR@ATL@@@2@_.c)
 */

void __fastcall __noreturn std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<std::pair<int,ATL::CComBSTR>>::_Destroy(a1, *(_QWORD *)(a2 + 144), *(_QWORD *)(a2 + 152));
  std::allocator<std::pair<int,ATL::CComBSTR>>::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 168));
  throw;
}
