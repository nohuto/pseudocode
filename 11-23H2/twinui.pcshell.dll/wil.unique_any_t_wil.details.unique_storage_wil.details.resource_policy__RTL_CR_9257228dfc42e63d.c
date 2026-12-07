/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     __lambda_711bfd1af15e27d1f27b55343e53885b_::operator()_::_1_::dtor$0
 *     __lambda_b00c0a52bd3e015b702ddb883117dd85_::operator()_::_1_::dtor$0
 *     _CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1_::_1_::dtor$5
 *     _CQueryKnownGameList::GetRawEntriesByTOCIdx_::_1_::dtor$0
 *     _GamingAudio::AppList::SetMute_::_1_::dtor$0
 *     _GamingAudio::AppList::SetVolume_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::Hide_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnConsolidationRequestedViewEvent_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnTryShowViewEventShared_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnViewCreatedViewEvent_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnViewDestroyedViewEvent_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnViewEventMultiWindow_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnVisibilityRevokedChanged_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::OnWindowChangedViewEvent_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$10
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$11
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$8
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$9
 *     _GamingOverlayExperienceManager::ResetWindowRect_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::SetAllowPointerActivation_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::SetForeground_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::SetWindowRect_::_1_::dtor$0
 *     _GamingOverlayExperienceManager::Show_::_1_::dtor$0
 *     _OwnedHWinEventHook_GamingOverlayExperienceManager_::GetOwner_::_1_::dtor$0
 *     _RetailDemoExperienceManager::Close_::_1_::dtor$0
 *     _RetailDemoExperienceManager::Dock_::_1_::dtor$0
 *     _RetailDemoExperienceManager::Float_::_1_::dtor$0
 *     _RetailDemoExperienceManager::Hide_::_1_::dtor$0
 *     _RetailDemoExperienceManager::LaunchApplication_::_1_::dtor$0
 *     _RetailDemoExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$0
 *     _RetailDemoExperienceManager::OnViewEvent_::_1_::dtor$0
 *     _RetailDemoExperienceManager::SetTopmost_::_1_::dtor$0
 *     _RetailDemoExperienceManager::SetWindowBand_::_1_::dtor$0
 *     _RetailDemoExperienceManager::Show_::_1_::dtor$0
 *     _RetailDemoExperienceManager::SubscribeToServices_::_1_::dtor$0
 *     _std::vector_OwnedHWinEventHook_GamingOverlayExperienceManager__std::allocator_OwnedHWinEventHook_GamingOverlayExperienceManager_____::_Emplace_reallocate_HWINEVENTHOOK_____&_GamingOverlayExperienceManager____::_1_::dtor$0
 *     _std::vector_OwnedHWinEventHook_GamingOverlayExperienceManager__std::allocator_OwnedHWinEventHook_GamingOverlayExperienceManager_____::emplace_back_HWINEVENTHOOK_____&_GamingOverlayExperienceManager____::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::GetCurrentInputAppId_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::SetCurrentInputAppId_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InsertActionToQueue_::_1_::dtor$0
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
