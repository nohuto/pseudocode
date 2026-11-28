/*
 * XREFs of ?deallocate@?$allocator@V?$task@X@Concurrency@@@std@@QEAAXQEAV?$task@X@Concurrency@@_K@Z @ 0x1800F23DC
 * Callers:
 *     _std::vector_Concurrency::task_void__std::allocator_Concurrency::task_void_____::_Emplace_reallocate_Concurrency::task_void____::_1_::catch$8 @ 0x1802414E3 (_std--vector_Concurrency--task_void__std--allocator_Concurrency--task_void_____--_Emplace_reallo.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Concurrency::task<void>>::deallocate(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
