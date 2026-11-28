/*
 * XREFs of _std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::_Reallocate_exactly_::_1_::catch$0 @ 0x1803620DD
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_enum__TDH_IN_TYPE_std::allocator_enum__TDH_IN_TYPE___::_Reallocate_exactly_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 64), 4LL * *(_QWORD *)(a2 + 72));
  throw;
}
