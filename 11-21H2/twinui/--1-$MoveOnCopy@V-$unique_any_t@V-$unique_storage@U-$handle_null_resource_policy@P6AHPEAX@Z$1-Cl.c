/*
 * XREFs of ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18014A7A0
 * Callers:
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist_::_1_::dtor$0 @ 0x1800DA37B (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--DoesTargetProfileExist.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$8 @ 0x1800DB366 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$8.c)
 *     _IsGameManager::GetProcessFullPathFromProcessId_::_1_::dtor$0 @ 0x1800DD23A (_IsGameManager--GetProcessFullPathFromProcessId_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_GetForegroundAppId_::_1_::dtor$0 @ 0x1800DE799 (_CKeyboardOcclusionMitigation--_GetForegroundAppId_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$8 @ 0x18014CBD6 (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$8.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess_::_1_::dtor$0 @ 0x1801788FA (_BroadcastDVRComponent--ApplyGameRelatedForRelatedProcess_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess_::_1_::dtor$2 @ 0x180178906 (_BroadcastDVRComponent--ApplyGameRelatedForRelatedProcess_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$2 @ 0x180179FA9 (_BroadcastDVRComponent--EvaluateAppForGameMode_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$3 @ 0x18017CEC8 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$3.c)
 *     _CDevicePickerExperienceManager::OnViewHidden_::_1_::dtor$0 @ 0x180212640 (_CDevicePickerExperienceManager--OnViewHidden_--_1_--dtor$0.c)
 *     _UserAwareCallerIdentity::GetAppIdFromProcessId_::_1_::dtor$1 @ 0x18022BD74 (_UserAwareCallerIdentity--GetAppIdFromProcessId_--_1_--dtor$1.c)
 *     _DesktopApiPolicyChecker::ShouldWindowBeAllowedToPerformPrivilegedOperation_::_1_::dtor$0 @ 0x18022D1C2 (_DesktopApiPolicyChecker--ShouldWindowBeAllowedToPerformPrivilegedOperation_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetApplicationState_::_1_::dtor$2 @ 0x1802CC2A6 (__anonymous_namespace_--GetApplicationState_--_1_--dtor$2.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$0 @ 0x18033458D (_CCallerInformation--GetCallerUserContext_--_1_--dtor$0.c)
 *     _CCallerInformation::GetCallerUserContext_::_1_::dtor$1 @ 0x180334599 (_CCallerInformation--GetCallerUserContext_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(a1);
}
