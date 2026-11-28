/*
 * XREFs of _std::vector_unsigned_int_std::allocator_unsigned_int___::_Emplace_reallocate_unsigned_int__::_1_::catch$9 @ 0x18056974B
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_int_std::allocator_unsigned_int___::_Emplace_reallocate_unsigned_int__::_1_::catch_9(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 40), 4LL * *(_QWORD *)(a2 + 32));
  throw;
}
