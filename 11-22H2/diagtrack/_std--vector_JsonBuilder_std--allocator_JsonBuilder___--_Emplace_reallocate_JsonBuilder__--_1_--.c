/*
 * XREFs of _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$1 @ 0x18035C3E5
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801E82FC (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV-$allocat.c)
 */

void __fastcall __noreturn std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<JsonBuilder>>(*(JsonBuilder **)(a2 + 112), *(JsonBuilder **)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), 24LL * *(_QWORD *)(a2 + 120));
  throw;
}
