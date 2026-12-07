/*
 * XREFs of _std::vector_int_std::allocator_int___::_Emplace_reallocate___::_1_::catch$9
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@H@std@@QEAAXQEAH_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_int_std::allocator_int___::_Emplace_reallocate___::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::allocator<int>::deallocate(a1, *(void **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
