/*
 * XREFs of Concurrency::create_task__lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180219A40
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180223B8C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___ @ 0x180217920 (Concurrency--task_void_--task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___.c)
 */

_QWORD *__fastcall Concurrency::create_task__lambda_589231469dad17dcad3db4c4fe2fcdf3___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Concurrency::task_void_::task_void___lambda_589231469dad17dcad3db4c4fe2fcdf3___(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
