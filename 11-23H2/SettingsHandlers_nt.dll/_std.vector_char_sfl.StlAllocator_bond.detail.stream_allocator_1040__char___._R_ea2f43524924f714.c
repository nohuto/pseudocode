/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(*(_QWORD *)(a2 + 48), *(void **)(a2 + 56));
  throw;
}
