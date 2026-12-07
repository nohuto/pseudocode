/*
 * XREFs of ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAX@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     _GetDCEx
 *     _GetKeyState
 *     _HMPheFromObject
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     CheckOrAcquireDwmStateLock
 *     CleanupInputDelegation
 *     CreateProp
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvNotifySessionStateChange
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvUpdateRemoteGraphicsDeviceList
 *     EtwTraceQueueMessage
 *     GreGetDCPoint
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     NtUserGetKeyState
 *     RealGetProp
 *     RealInternalRemoveProp
 *     RealInternalSetProp
 *     ReferenceDwmApiPort
 *     RIMAddToActiveDevices
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimProcessHidInput
 *     RIMRemoveFromActiveDevices
 *     ThreadLock
 *     ThreadLockAlways
 *     ThreadUnlock1
 *     ThreadUnlockWorker1
 *     UserIsUserCritSecIn
 *     UserIsWindowGdiScaled
 *     ValidateHandleSecure
 *     ValidateHwndEx
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 *     xxxInternalToUnicode
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_AT_ALL(void)
{
  __int64 v0; // rax

  v0 = SGDGetUserSessionState();
  return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v0 + 8)) != 0;
}
