/*
 * XREFs of Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800EF0CC
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800EDC7C (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::details::_Task_impl_base **__fastcall Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
        Concurrency::details::_Task_impl_base **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0LL;
  v5 = 0LL;
  v8 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v7 )
  {
    std::vector<void *>::_Copy_assign(a3 + 64, (__int64)&v7);
    v5 = v8;
  }
  if ( (_QWORD)v7 )
    std::_Deallocate<16,0>((char *)v7, (v5 - v7) & 0xFFFFFFFFFFFFFFF8uLL);
  Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(a1, v5, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
