/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A67C8
 * Callers:
 *     Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A72A8 (Concurrency--create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A6C08 (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A745C (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x18023BBA8 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_pt.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D728 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18023F054 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v6; // rax
  __int64 scheduler; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdx
  __int64 *v10; // rax
  _BYTE v12[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[64]; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = (__int64 *)lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(v13);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v6);
  scheduler = Concurrency::task_options::get_scheduler(a3, v12);
  v8 = *(volatile signed __int32 **)(a3 + 24);
  if ( v8 )
    _InterlockedExchangeAdd(v8 + 2, 1u);
  v9 = (__int64)v8;
  if ( !v8 )
    v9 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v9, scheduler);
  if ( v8 )
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v8);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v10 = (__int64 *)lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(v13);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v10);
  Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(a1, a2);
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(a2);
  return a1;
}
