/*
 * XREFs of ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 * Callers:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?GetObjTypeDomainLockRef@@YAAEAUtagDomLock@@PEAX@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     _HMPheFromObject
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     ChangeAcquireResourceType
 *     CleanupInputDelegation
 *     CreateProp
 *     DrvEnumDisplaySettings
 *     HandleInputDestDestruction
 *     HMChangeOwnerThreadWorker
 *     HMDestroyUnlockedObject
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     LeaveCrit
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     NtUserGetHDevName
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     RealGetProp
 *     RealInternalRemoveProp
 *     RealInternalSetProp
 *     UserIsUserCritSecInExclusive
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 *     xxxCreateThreadInfo
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

bool __fastcall IS_USERCRIT_OWNED_EXCLUSIVE(__int64 a1)
{
  __int64 v1; // rax

  v1 = SGDGetUserSessionState(a1);
  return ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v1 + 8)) == 1;
}
