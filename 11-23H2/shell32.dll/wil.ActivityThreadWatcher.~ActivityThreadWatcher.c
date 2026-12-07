/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     __lambda_034adcb0546cc357e2952f5051c98dc4_::operator()_::_1_::dtor$1
 *     __lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()_::_1_::dtor$0
 *     __lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()_::_1_::dtor$1
 *     __lambda_68629a2cfc93c9567073a2a3da4bf69e_::operator()_::_1_::dtor$0
 *     __lambda_824a4054f8d683351b89e7785b1240a3_::operator()_::_1_::dtor$1
 *     __lambda_866d8afef02056c2979aa989b61011f9_::operator()_::_1_::dtor$1
 *     __lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_1_::dtor$0
 *     _CActiveDesktop::RunWallpaperHostSynchronous_::_1_::dtor$0
 *     _CBasicWallpaperWindow::v_WndProc_::_1_::dtor$0
 *     _CCommonPlaceFolder::_DeleteQueryResults_::_1_::dtor$0
 *     _CCommonPlaceFolder::GetState_::_1_::dtor$0
 *     _CDeleteDiskCacheTask::InternalResumeRT_::_1_::dtor$0
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$0
 *     _CLibraryAddLocationTask::_LibraryAddLocation_::_1_::dtor$0
 *     _CPaintWallpaperBitmapTask::InternalResumeRT_::_1_::dtor$0
 *     _CWallpaperRenderer::ComputeImageColorizationColor_::_1_::dtor$0
 *     _CWallpaperRenderer::DisplayImage_::_1_::dtor$0
 *     _CWallpaperRenderer::ExpireImages_::_1_::dtor$0
 *     _CWallpaperRenderer::GetCurrentImages_::_1_::dtor$0
 *     _CWallpaperRenderer::GetImageAt_::_1_::dtor$0
 *     _CWallpaperRenderer::GetImageForMonitor_::_1_::dtor$0
 *     _CWallpaperRenderer::GetImageRectAt_::_1_::dtor$0
 *     _CWallpaperRenderer::GetLatestImage_::_1_::dtor$0
 *     _CWallpaperRenderer::GetMonitorRECT_::_1_::dtor$0
 *     _CWallpaperRenderer::Initialize_::_1_::dtor$0
 *     _CWallpaperRenderer::InitializeImages_::_1_::dtor$0
 *     _CWallpaperRenderer::PaintMonitor_::_1_::dtor$0
 *     _CWallpaperRenderer::PaintWallpaperBitmapFromShellTask_::_1_::dtor$0
 *     _CWallpaperRenderer::PaintWallpaperThumbnail_::_1_::dtor$0
 *     _CWallpaperRenderer::s_GetCachePath_::_1_::dtor$0
 *     _CWallpaperRenderer::s_SetWallpaperHelper_::_1_::dtor$0
 *     _CWallpaperRenderer::s_SetWallpaperToInternalFile_::_1_::dtor$0
 *     _CWallpaperRenderer::s_ValidateImageFile_::_1_::dtor$0
 *     _CWallpaperRenderer::SetLastUpdatedIndex_::_1_::dtor$0
 *     _CWallpaperRenderer::SetWallpaperPosition_::_1_::dtor$0
 *     _CWallpaperRenderer::UpdateImage_::_1_::dtor$0
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator()
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator()
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator()
 *     _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 *     _Wallpaper2::DiscardDevice_::_1_::dtor$0
 *     _Wallpaper2::OnCompositionCapabilitiesChanged_::_1_::dtor$0
 *     _Wallpaper2::OnDeviceRemoved_::_1_::dtor$0
 *     _Wallpaper2::OnDirect3DDeviceLost_::_1_::dtor$0
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
