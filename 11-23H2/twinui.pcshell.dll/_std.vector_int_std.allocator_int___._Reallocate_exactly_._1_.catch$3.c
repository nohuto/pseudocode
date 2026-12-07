/*
 * XREFs of _std::vector_int_std::allocator_int___::_Reallocate_exactly_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_int_std::allocator_int___::_Reallocate_exactly_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::allocator<int>::deallocate(a1, *(void **)(a2 + 64), *(_QWORD *)(a2 + 72));
  throw;
}
