/*
 * XREFs of _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$8 @ 0x1802414E3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAXPEAV?$task@X@Concurrency@@0@Z @ 0x1800F0E28 (-_Destroy@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@AEAAXP.c)
 *     ?deallocate@?$allocator@V?$task@X@Concurrency@@@std@@QEAAXQEAV?$task@X@Concurrency@@_K@Z @ 0x1800F23DC (-deallocate@-$allocator@V-$task@X@Concurrency@@@std@@QEAAXQEAV-$task@X@Concurrency@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<Concurrency::task<void>>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 32));
  std::allocator<Concurrency::task<void>>::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 120));
  throw;
}
