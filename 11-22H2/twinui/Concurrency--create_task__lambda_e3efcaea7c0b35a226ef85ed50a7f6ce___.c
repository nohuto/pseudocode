/*
 * XREFs of Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A72A8
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x1802357A0 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___ @ 0x1800A67C8 (Concurrency--task_bool_--task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___.c)
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_ @ 0x1800A745C (_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_--_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v6; // rax
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = (__int64 *)lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(&v8);
  Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(a1, v6, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(a2);
  return a1;
}
