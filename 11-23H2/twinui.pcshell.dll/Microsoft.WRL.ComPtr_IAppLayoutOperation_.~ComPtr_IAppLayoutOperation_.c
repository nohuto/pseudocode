/*
 * XREFs of ??1?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f____::_1_::dtor$3
 *     _AppResizeView::CommitResize_::_1_::dtor$1
 *     _AppResizeView::UpdateDropFeedback_::_1_::dtor$0
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$5
 *     _CWRLImpWndProc_CopilotHotkeyManager_::s_WndProcBase_::_1_::dtor$0
 *     _CWRLImpWndProc_winrt::Windows::Internal::Shell::implementation::TabProxyWindow_::s_WndProcBase_::_1_::dtor$0
 *     _KeyboardHosting::TabTipAdapter::TimerDeferredShowRequestCallback_::_1_::dtor$0
 *     _KeyboardHosting::TabTipAdapter::TimerRetryInitializingRemoteTabTipAdapter_::_1_::dtor$0
 *     _SnapServiceProvider::HandleTabletModeSnapping_::_1_::dtor$4
 *     _TabletModePositioner::ApplyLayoutOperationHelper_::_1_::dtor$0
 *     _TabletModePositioner::OnShellHookMessage_::_1_::dtor$1
 *     _TabletModePositioner::ViewRemoved_::_1_::dtor$2
 *     _WindowArrangementOperation::ArrangeView_::_1_::dtor$4
 *     _WindowArrangementView::AddTempAppVisualsToLayoutOperation_::_1_::dtor$0
 *     _WindowArrangementView::AddTempAppVisualsToLayoutOperation_::_1_::dtor$2
 *     _WindowArrangementView::ProcessDrop_::_1_::dtor$2
 *     _WindowArrangementView::UpdateDropFeedback_::_1_::dtor$2
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_eff81aa7953cc35c0732a2758107af95___::Invoke
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<IAppLayoutOperation>::~ComPtr<IAppLayoutOperation>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
