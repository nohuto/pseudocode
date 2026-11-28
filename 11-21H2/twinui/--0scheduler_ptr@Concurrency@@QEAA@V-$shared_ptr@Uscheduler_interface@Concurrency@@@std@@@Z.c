/*
 * XREFs of ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x18021AD40
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z @ 0x18021AE70 (--0task_options@Concurrency@@QEAA@Vcancellation_token@pplx@@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18021AEE8 (--0task_options@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Concurrency::scheduler_ptr::scheduler_ptr(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v3 = *a1;
  }
  a1[2] = v3;
  v5 = (std::_Ref_count_base *)a2[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
