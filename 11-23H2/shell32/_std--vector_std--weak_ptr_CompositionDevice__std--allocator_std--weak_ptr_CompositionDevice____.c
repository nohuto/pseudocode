/*
 * XREFs of _std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice__const_&__::_1_::catch$0 @ 0x18015FB7B
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18015F928 (--$_Destroy_range@V-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@YAXPEAV-$weak_p.c)
 *     ?deallocate@?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@QEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K@Z @ 0x180161AA0 (-deallocate@-$allocator@V-$weak_ptr@VCompositionDevice@@@std@@@std@@QEAAXQEAV-$weak_ptr@VComposi.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::weak_ptr_CompositionDevice__std::allocator_std::weak_ptr_CompositionDevice_____::_Emplace_reallocate_std::weak_ptr_CompositionDevice__const____::_1_::catch_0(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(a2[14], a2[15]);
  std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(v3, a2[4], a2[17]);
  throw;
}
