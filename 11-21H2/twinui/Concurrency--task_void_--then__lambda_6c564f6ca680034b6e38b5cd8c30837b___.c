/*
 * XREFs of Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x180219CFC
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180223B8C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___ @ 0x1802193B8 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___.c)
 */

pplx::details::_RefCounterBase *__fastcall Concurrency::task_void_::then__lambda_6c564f6ca680034b6e38b5cd8c30837b___(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        int a3,
        __int64 a4)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_6c564f6ca680034b6e38b5cd8c30837b___(a1, a2, a3, a4);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
