/*
 * XREFs of ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CEA08
 * Callers:
 *     _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::dtor$11 @ 0x1800D033D (_CloudDataStoreMigratorEvents--MigrateQuietHoursSettingsToCDS_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$30 @ 0x1800F6F10 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$30.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14 @ 0x1800F7CE2 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$14.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$2 @ 0x1800F7FEE (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$2.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x1800F8280 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1 @ 0x1800F88ED (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$1.c)
 *     _WindowManagementEvents::WindowManagementEvents_::_1_::dtor$26 @ 0x1800F8BD4 (_WindowManagementEvents--WindowManagementEvents_--_1_--dtor$26.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4 @ 0x18010E2DE (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$0 @ 0x18010E72B (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4 @ 0x1801AC8A0 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2 @ 0x1801AE2E1 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$2.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801AE300 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0 @ 0x1801AE587 (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$6 @ 0x1801AEAD8 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$6.c)
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$4 @ 0x180228813 (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$4.c)
 *     _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$9 @ 0x18022883B (_BadgeWindowPositionCache--ThreadSafeData--ThreadSafeData_--_1_--dtor$9.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$8 @ 0x18025F9A0 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$8.c)
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0 @ 0x1802AB47C (_InputGlobalToolHandler--_ExecuteCustomAction_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1 @ 0x18041E575 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$1.c)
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
