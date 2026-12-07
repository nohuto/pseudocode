/*
 * XREFs of ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 * Callers:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     CleanupInputDelegation
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

bool __fastcall tagDomLock::IsLockedExclusive(PERESOURCE *this)
{
  return ExIsResourceAcquiredExclusiveLite(*this) == 1;
}
