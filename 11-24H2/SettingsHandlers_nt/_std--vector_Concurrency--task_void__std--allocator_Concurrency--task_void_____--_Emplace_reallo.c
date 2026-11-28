/*
 * XREFs of _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$2 @ 0x1802BE4BC
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z @ 0x18013FE60 (--$_Destroy_range@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@YAXPEAV-$task@X@Concurrency@@Q.c)
 */

void __fastcall __noreturn std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Concurrency::task<void>>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 16LL * *(_QWORD *)(a2 + 120));
  throw;
}
