/*
 * XREFs of _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice__const_&__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ?deallocate@?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@QEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice__const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 120));
  std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 136));
  throw;
}
