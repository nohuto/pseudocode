/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0 @ 0x180261F29
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z @ 0x180065E14 (-deallocate@-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(*(_QWORD *)(a2 + 48), *(void **)(a2 + 56));
  throw;
}
