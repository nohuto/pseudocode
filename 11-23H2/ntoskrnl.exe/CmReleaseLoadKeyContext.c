/*
 * XREFs of CmReleaseLoadKeyContext
 * Callers:
 *     CmLoadDifferencingKey
 * Callees:
 *     CmpDereferenceKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

_QWORD *__fastcall CmReleaseLoadKeyContext(ULONG_PTR BugCheckParameter4, int a2)
{
  if ( a2 < 0 )
  {
    LOCK_HIVE_LOAD();
    CmpLockRegistry();
    if ( *(_BYTE *)(*(_QWORD *)(BugCheckParameter4 + 32) + 2944LL) == 1 )
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
      CmpDoQueueLateUnloadWorker(*(_QWORD *)(BugCheckParameter4 + 32));
    }
    else
    {
      CmpDereferenceKeyControlBlock(BugCheckParameter4);
    }
    CmpUnlockRegistry();
    return UNLOCK_HIVE_LOAD();
  }
  else
  {
    CmpLockRegistry();
    CmpDereferenceKeyControlBlock(BugCheckParameter4);
    return (_QWORD *)CmpUnlockRegistry();
  }
}
