/*
 * XREFs of CmpLockKcbExclusive
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmLockKeyForWrite
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpGlobalUnlockKeyForWrite
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpRemoveHiveFromNamespace
 *     CmpReplicateKeyToVirtual
 *     CmpResolveHiveLoadConflict
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

struct _KTHREAD *__fastcall CmpLockKcbExclusive(__int64 a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx
  struct _KTHREAD *result; // rax

  v1 = (volatile signed __int32 *)(a1 + 48);
  v3 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64(v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v3, v1);
  }
  if ( v4 )
  {
    *(_BYTE *)(v4 + 18) = 1;
  }
  result = KeGetCurrentThread();
  *(_QWORD *)(a1 + 56) = result;
  return result;
}
