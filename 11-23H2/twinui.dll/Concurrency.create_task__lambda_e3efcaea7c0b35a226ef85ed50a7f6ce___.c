/*
 * XREFs of Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     _lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_
 *     Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Concurrency::create_task__lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(
        __int64 *a1,
        const struct Microsoft::WRL::WeakRef *a2,
        __int64 *a3)
{
  Microsoft::WRL::WeakRef *v6; // rax
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_::_lambda_e3efcaea7c0b35a226ef85ed50a7f6ce_(
         (Microsoft::WRL::WeakRef *)&v8,
         a2);
  Concurrency::task_bool_::task_bool___lambda_e3efcaea7c0b35a226ef85ed50a7f6ce___(a1, v6, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)a2);
  return a1;
}
