/*
 * XREFs of ?IsLockedShared@tagDomLock@@QEBA_NXZ
 * Callers:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAX@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     CleanupInputDelegation
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMRemoveHandleForObject
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

bool __fastcall tagDomLock::IsLockedShared(PERESOURCE *this)
{
  return ExIsResourceAcquiredSharedLite(*this) != 0;
}
