/*
 * XREFs of _std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@QEAU12@AEAV?$allocator@UStructDef@bond@@@0@@Z
 *     ?deallocate@?$allocator@UStructDef@bond@@@std@@QEAAXQEAUStructDef@bond@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_bond::StructDef_std::allocator_bond::StructDef___::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<bond::StructDef>>(*(void ***)(a2 + 120), *(bond::StructDef **)(a2 + 104));
  std::allocator<bond::StructDef>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 112));
  throw;
}
