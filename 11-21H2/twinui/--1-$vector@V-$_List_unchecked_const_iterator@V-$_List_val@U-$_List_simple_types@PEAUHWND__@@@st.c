/*
 * XREFs of ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801757F4
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$17 @ 0x1800DAFB4 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$17.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$14 @ 0x1800DB869 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$14.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::dtor$1 @ 0x1800DBE3C (_CompactOverlayPositioner--WorkAreaChanged_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$32 @ 0x1800DCFD0 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$32.c)
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x1800DDAB4 (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$1.c)
 *     _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$2 @ 0x1800DDF1F (_CBamThrottleSettings--CBamThrottleSettings_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$4 @ 0x1800E969E (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$0 @ 0x1800E9ACF (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$4 @ 0x18018BA80 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$4.c)
 *     _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$2 @ 0x18018D555 (_CompactOverlayPositioner--MonitorAdded_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$0 @ 0x18018D797 (_CompactOverlayPositioner--MonitorRemoved_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::MoveViewToDisplayRegion_::_1_::dtor$6 @ 0x18018DCE8 (_CompactOverlayPositioner--MoveViewToDisplayRegion_--_1_--dtor$6.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$10 @ 0x180190675 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$10.c)
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$9 @ 0x18020CA12 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$9.c)
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$14 @ 0x18020CA3E (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$14.c)
 *     _StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$8 @ 0x18024AAA3 (_StringFeedbackEngineExternal--StringFeedbackEngineExternal_--_1_--dtor$8.c)
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0 @ 0x180293CDC (_InputGlobalToolHandler--_ExecuteCustomAction_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$1 @ 0x18041B219 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$1.c)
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
