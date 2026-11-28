/*
 * XREFs of Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E6164
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E747C (-DeleteIMEHistory@@YAJ_N@Z.c)
 * Callees:
 *     ??$_Assign_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterator_tag@1@@Z @ 0x18005B5A4 (--$_Assign_range@PEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXPEAPEAX0Uforward_iterato.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x1800E4E3C (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (__int128 *)(a3 + 64) != &v7 )
    std::vector<void *>::_Assign_range<void * *>((__int64 *)(a3 + 64), 0LL, 0LL);
  std::vector<void *>::_Tidy((__int64)&v7);
  Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(a1, v5, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
