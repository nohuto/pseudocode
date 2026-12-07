/*
 * XREFs of ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$0
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$4
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$9
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$2
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$30
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$11
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$6
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$8
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$26
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = operator delete(v2);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
