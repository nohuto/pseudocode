/*
 * XREFs of Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v6 = lambda_df74089869ae7ecb512fdcb150aae3e8_::_lambda_df74089869ae7ecb512fdcb150aae3e8_(v8, a2);
  Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___(a1, v6, a3);
  *(_QWORD *)(*a1 + 152) = retaddr;
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a2);
  return a1;
}
