/*
 * XREFs of ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CE388
 * Callers:
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$11 @ 0x1800CFCBD (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$30 @ 0x1800F6890 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$30.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14 @ 0x1800F7662 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$14.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$2 @ 0x1800F796E (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$2.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x1800F7C00 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1 @ 0x1800F826D (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$1.c)
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$26 @ 0x1800F8554 (_WindowManagementEvents--WindowManagementEvents_--_1_--dtor$26.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4 @ 0x18010DC5E (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$0 @ 0x18010E0AB (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4 @ 0x1801AC330 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2 @ 0x1801ADD71 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$2.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801ADD90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0 @ 0x1801AE017 (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$6 @ 0x1801AE568 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$6.c)
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$4 @ 0x1802282A3 (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$4.c)
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$9 @ 0x1802282CB (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$9.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$8 @ 0x18025F430 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$8.c)
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0 @ 0x1802AAF0C (_InputGlobalToolHandler--_ExecuteCustomAction_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1 @ 0x18041E195 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
