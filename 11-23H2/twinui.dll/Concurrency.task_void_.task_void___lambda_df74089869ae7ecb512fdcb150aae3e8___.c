/*
 * XREFs of Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??0?$task@E@Concurrency@@QEAA@XZ
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  __int64 *scheduler; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[6]; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  Concurrency::task<unsigned char>::task<unsigned char>(a1);
  v6 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v12, a2);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)v6);
  scheduler = Concurrency::task_options::get_scheduler(a3, v13);
  v8 = (volatile signed __int32 *)a3[3];
  if ( v8 )
  {
    _InterlockedExchangeAdd(v8 + 2, 1u);
  }
  v9 = (__int64)v8;
  if ( !v8 )
  {
    v9 = 2LL;
  }
  Concurrency::task<unsigned char>::_CreateImpl(a1, v9, scheduler);
  if ( v8 )
  {
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v8);
  }
  *(_QWORD *)(*a1 + 152) = retaddr;
  v10 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v12, a2);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)v10);
  Concurrency::task_unsigned_char_::_TaskInitWithFunctor_void__lambda_df74089869ae7ecb512fdcb150aae3e8___(a1, a2);
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a2);
  return a1;
}
