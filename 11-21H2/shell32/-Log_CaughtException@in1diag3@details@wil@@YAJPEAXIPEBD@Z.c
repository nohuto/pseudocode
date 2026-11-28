/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18022B838
 * Callers:
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$4 @ 0x1801217F3 (_Settings--Internal--UnsupportedHardwareNotificationCache--TryGetValidCachedValue_--_1_--catch$4.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$5 @ 0x180121AA3 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--catch$5.c)
 *     _CModifiedState::DisableSpotlightCollectionHelper_::_1_::catch$6 @ 0x1801240F5 (_CModifiedState--DisableSpotlightCollectionHelper_--_1_--catch$6.c)
 *     _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::catch$6 @ 0x180130D59 (_CDesktopWallpaper--_DisableSpotlightCollectionHelper_--_1_--catch$6.c)
 *     __lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_1_::catch$9 @ 0x180132D0B (__lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--operator()_winrt--Windows--Foundation--_ea_180132D0B.c)
 *     __lambda_075660a63cf684b5fb6f180c11728ebc_::operator()_::_1_::catch$2 @ 0x18013338B (__lambda_075660a63cf684b5fb6f180c11728ebc_--operator()_--_1_--catch$2.c)
 *     __lambda_08fa7620e4077261dd1b833e378883cb_::operator()_::_1_::catch$2 @ 0x180133467 (__lambda_08fa7620e4077261dd1b833e378883cb_--operator()_--_1_--catch$2.c)
 *     __lambda_2cadb98d77a304b57e5f073df1933b52_::operator()_::_1_::catch$2 @ 0x180133543 (__lambda_2cadb98d77a304b57e5f073df1933b52_--operator()_--_1_--catch$2.c)
 *     _SecureBootToastHelper::CheckAndSendSecureBootNotification_::_1_::catch$0 @ 0x18014FBD2 (_SecureBootToastHelper--CheckAndSendSecureBootNotification_--_1_--catch$0.c)
 *     __lambda_eb13408f466982240745283abb622ce8_::operator()_::_1_::catch$2 @ 0x18015077A (__lambda_eb13408f466982240745283abb622ce8_--operator()_--_1_--catch$2.c)
 *     _CWallpaperRenderer::PaintMonitor_::_1_::catch$8 @ 0x180152306 (_CWallpaperRenderer--PaintMonitor_--_1_--catch$8.c)
 *     _CWallpaperRenderer::PaintWallpaper_::_1_::catch$14 @ 0x18015237B (_CWallpaperRenderer--PaintWallpaper_--_1_--catch$14.c)
 *     _CWallpaperRenderer::PaintWallpaper_::_1_::catch$15 @ 0x1801523B8 (_CWallpaperRenderer--PaintWallpaper_--_1_--catch$15.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$14 @ 0x1802244EF (_CDefView--DoCuratedContextMenu_--_1_--catch$14.c)
 *     _CDefView::FilterByCondition_::_1_::catch$66 @ 0x18022601E (_CDefView--FilterByCondition_--_1_--catch$66.c)
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::catch$8 @ 0x18055B7B7 (_CDesktopWallpaper--SetSpotlightCollection_--_1_--catch$8.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x18021ABF4 (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException<2>((int)this, (int)a2, a3);
}
