/*
 * XREFs of ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 * Callers:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     HMUnlockObject
 *     HMUnlockObjectInternal
 *     LockIntoSharedUserCritDeferredUnlockList
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 *     UserIsUserCritSecInShared
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

char __fastcall IS_USERCRIT_OWNED_SHAREDONLY(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( !IS_USERCRIT_OWNED_EXCLUSIVE(a1) )
  {
    return IS_USERCRIT_OWNED_AT_ALL();
  }
  return v1;
}
