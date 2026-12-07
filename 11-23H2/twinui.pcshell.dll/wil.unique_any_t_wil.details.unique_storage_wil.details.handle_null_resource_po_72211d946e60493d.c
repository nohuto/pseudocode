/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 *     __anonymous_namespace_::GetCurrentProcessName_::_1_::dtor$1
 *     __lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()_::_1_::dtor$2
 *     __lambda_b1ccbe0050df59b1c7585372b6aa23ae_::operator()_::_1_::dtor$2
 *     _ApplicationContainerActivationPolicy::OnCreated_::_1_::dtor$0
 *     _BroadcastDVRComponent::AddGameToMruList_::_1_::dtor$6
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$8
 *     _BroadcastDVRComponent::EvaluateAppForGameMode_::_1_::dtor$2
 *     _CapabilityHelper::CreateSecurityAttributesForUWPCapability_::_1_::dtor$2
 *     _CapabilityHelper::CreateSecurityAttributesForUWPCapability_::_1_::dtor$2_0
 *     _CApplicationManager::UncloakWindow_::_1_::dtor$0
 *     _CClassicWindow::GetApplicationId_::_1_::dtor$0
 *     _CStartExperienceManager::OnEventQueued_::_1_::dtor$5
 *     _dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__
 *     _GamingAudio::SessionInfoItem::Init_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$18
 *     _GamingOverlayExperienceManager::GetPathProcessNameFromProcessId_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$3
 *     _JointResize::TryGetTileIdForWindow_::_1_::dtor$2
 *     _PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk_::_1_::dtor$0
 *     _SharedDesktopBackgroundVisualHost::SharedDesktopBackgroundVisualHost_::_1_::dtor$9
 *     _SnapFlyoutHost::SnapFlyoutHost_::_1_::dtor$6
 *     _TouchEdgeGripperHost::TouchEdgeGripperHost_::_1_::dtor$2
 *     _TouchKeyboardExperienceManager::GetAppIdFromWindow_::_1_::dtor$1
 *     _TryGetProcessCommandLine_::_1_::dtor$0
 *     _TryGetProcessExePathAndAppId_::_1_::dtor$2
 *     _UserHelpers::GetUserTokenHandle_::_1_::dtor$0
 *     _UserHelpers::IsUserAnAdmin_::_1_::dtor$0
 *     _UserHelpers::IsUserAnAdmin_::_1_::dtor$1
 *     _Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::dtor$5
 *     _Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _Util::TryOpenFileMappingHandleForWindow_::_1_::dtor$0
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
