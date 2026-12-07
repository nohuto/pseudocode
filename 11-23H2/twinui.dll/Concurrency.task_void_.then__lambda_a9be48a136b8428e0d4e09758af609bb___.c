/*
 * XREFs of Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___
 */

__int64 *__fastcall Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_a9be48a136b8428e0d4e09758af609bb___(a1, a2, a3, a4);
  *(_QWORD *)(*a2 + 152) = retaddr;
  return a2;
}
