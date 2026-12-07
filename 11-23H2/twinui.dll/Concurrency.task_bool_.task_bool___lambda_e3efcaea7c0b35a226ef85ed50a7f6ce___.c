/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 * Callers:
 *     Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
        __int64 *a1,
        const struct Microsoft::WRL::WeakRef *a2,
        __int64 *a3)
{
  __int64 *v6; // rax
  __int64 *scheduler; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[64]; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = (__int64 *)lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(
                    (Microsoft::WRL::WeakRef *)v13,
                    a2);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v6);
  scheduler = Concurrency::task_options::get_scheduler(a3, v12);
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
  Concurrency::task<bool>::_CreateImpl(a1, v9, scheduler);
  if ( v8 )
  {
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v8);
  }
  *(_QWORD *)(*a1 + 152) = retaddr;
  v10 = (__int64 *)lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(
                     (Microsoft::WRL::WeakRef *)v13,
                     a2);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v10);
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(a1, a2);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)a2);
  return a1;
}
