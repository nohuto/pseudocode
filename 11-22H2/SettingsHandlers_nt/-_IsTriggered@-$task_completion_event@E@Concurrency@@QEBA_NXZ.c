/*
 * XREFs of ?_IsTriggered@?$task_completion_event@E@Concurrency@@QEBA_NXZ @ 0x1800E8324
 * Callers:
 *     ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800E5A40 (--$_StoreException@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800E8ECC (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Concurrency::task_completion_event<unsigned char>::_IsTriggered(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 128LL) || *(_BYTE *)(*(_QWORD *)a1 + 129LL) )
    return 1;
  return result;
}
