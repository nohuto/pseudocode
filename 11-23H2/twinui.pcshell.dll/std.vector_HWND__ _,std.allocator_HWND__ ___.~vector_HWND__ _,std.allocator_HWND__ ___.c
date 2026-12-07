/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor$1
 *     _CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor$2
 *     _CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor$3
 *     _CAppThumbnailWindow::CreateThumbnailAppWithChilden_::_1_::dtor$1
 *     _FullScreenPositioner::FullScreenPositioner_::_1_::dtor$5
 *     _StartupAppMonitor::StartupToastNotifier_::_1_::dtor$1
 *     _TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration_::_1_::dtor$1
 *     _WindowRelativePositioning::GetAdjacentPosition_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSystem::RemoteSystem_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TryPreviewWindows_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
