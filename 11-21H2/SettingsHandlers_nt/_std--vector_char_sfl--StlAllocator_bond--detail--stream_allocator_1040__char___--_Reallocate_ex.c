/*
 * XREFs of _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch$0 @ 0x18023AF00
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Getal@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAAEAV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@XZ @ 0x18006338C (-_Getal@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAAEAV-.c)
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z @ 0x1800648E8 (-deallocate@-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z.c)
 */

void __fastcall __noreturn std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  v3 = std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Getal(*(_QWORD *)(a2 + 48));
  sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>::deallocate(v3, *(void **)(a2 + 56));
  throw;
}
