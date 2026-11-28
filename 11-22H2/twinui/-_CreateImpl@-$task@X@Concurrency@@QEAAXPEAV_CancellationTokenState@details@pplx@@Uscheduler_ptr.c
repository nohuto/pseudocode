/*
 * XREFs of ?_CreateImpl@?$task@X@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18023BB30
 * Callers:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0 @ 0x1800A6E10 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb____0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180231814 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18023B768 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::task<void>::_CreateImpl(__int64 *a1, __int64 a2, __int64 *a3)
{
  std::_Ref_count_base *v6; // rcx
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v7, a3);
  v7[2] = a3[2];
  Concurrency::task<unsigned char>::_CreateImpl(a1, a2, v7);
  v6 = (std::_Ref_count_base *)a3[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
