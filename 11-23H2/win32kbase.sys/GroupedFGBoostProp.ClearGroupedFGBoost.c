/*
 * XREFs of ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 */

__int64 __fastcall GroupedFGBoostProp::ClearGroupedFGBoost(struct _KTHREAD ***a1)
{
  GroupedFGBoostProp *v3; // rbx
  PULONG_PTR PushLock; // [rsp+30h] [rbp+8h] BYREF

  LockRefactorStagingAssertOwned(a1[18]);
  PushLock = 0LL;
  if ( !CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&PushLock) )
  {
    return 3221225485LL;
  }
  v3 = (GroupedFGBoostProp *)PushLock;
  if ( PushLock[4] )
  {
    CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v3, 0);
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    GroupedFGBoostProp::deRefAll(v3);
    GroupedFGBoostProp::cleanUpAndReplace(v3, 0, 0LL);
  }
  return 0LL;
}
