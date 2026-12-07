/*
 * XREFs of ??1_tip_SearchHideTest@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     _StartExperiencePackageHelper::AllowPackageInstall_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$6
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _tip_SearchHideTest::~_tip_SearchHideTest(_tip_SearchHideTest *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
}
