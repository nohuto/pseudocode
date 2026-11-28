/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x180231DC8
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x180231EF8 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180231F70 (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(__int64 *a1, __int64 *a2)
{
  std::_Ref_count_base **v3; // r8
  __int64 v4; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = (std::_Ref_count_base **)(a2 + 1);
  if ( a1 != a2 )
  {
    a1[1] = (__int64)*v3;
    *v3 = 0LL;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  a1[2] = *a1;
  if ( *v3 )
    std::_Ref_count_base::_Decref(*v3);
  return a1;
}
