/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 * Callers:
 *     ?CancelDrag@ElementDragData@@AEAAXXZ
 *     ?CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?CancelTouchSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?KeyDown@ElementDragData@@UEAAXIW4ModifierKeys@@@Z
 *     ?LostCapture@ElementDragData@@UEAAXXZ
 *     ?PointerLeave@ElementDragData@@UEAAXXZ
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z
 *     _lambda_0cfa17de80a192d7104afc8a843b7ae2_::operator()
 *     _lambda_0f768bc8971e0bee1fc73f6126b3910e_::operator()
 *     _lambda_1e2111a03014b93961ed011eca3e3935_::operator()
 *     _lambda_24fd02bbee7f1f39dc6b2f1b639aabc2_::operator()
 *     _lambda_259a1410ba958232e2f70f54c5d031d1_::operator()
 *     _lambda_31c7893660c14ce258f6c87fb5d11c82_::operator()
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 *     _lambda_4b0775d64c2392808fe7dff402e255dc_::operator()
 *     _lambda_58f4954a35e6992b2fe1d34b610efbe6_::operator()
 *     _lambda_825306615c33696f43f5a813d6c29089_::operator()
 *     _lambda_b0b710aa7dd78fb14938fbcb95e31413_::operator()
 *     _lambda_c080f31e4a013481e3d9e91b0ac65f7c_::operator()
 *     _lambda_d5c88dcaa14c8e92d4b27569fe675d9e_::operator()
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_72859ebc22ba6b41914b9cba0f951dda___::Run
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42c463a65dbba8f6c2411568f097b711___::Run
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync$_ResumeCoro$1
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  _DWORD *v3; // r8

  v3 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    *(_OWORD *)this = 0LL;
    *((_OWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
  }
  return this;
}
