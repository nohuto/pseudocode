/*
 * XREFs of ?get@?$static_lazy@VTouchGestureLogging@@@details@wil@@QEAAPEAVTouchGestureLogging@@P6AXXZ@Z
 * Callers:
 *     ??$AllowEdgeSwipe@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$DoesGestureOverlapWithTouchKeyboard@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$HideGripper@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$IsGamingOverlayFullscreenMode@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$SetEnabledTouchGestures@I@TouchGestureTelemetry@@SAX$$QEAI@Z
 *     ??$ShowGripper@AEAW4TouchEdgeGestureType@@AEAPEAUIImmersiveMonitor@@@TouchEdgeGestureTelemetry@@SAXAEAW4TouchEdgeGestureType@@AEAPEAUIImmersiveMonitor@@@Z
 *     ??$XamlWindowPositioned@MMMM@TouchEdgeGestureTelemetry@@SAX$$QEAM000@Z
 *     ??1Completer@?$static_lazy@VTouchGestureTelemetry@@@details@wil@@QEAA@XZ
 *     ?CreateGripperWindow@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?CreateXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?DestroyXamlWindow@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?DismissGripperWindow@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?EnableTouchEdgeGesture@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?HideTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJ_N@Z
 *     ?InputGestureOperationEnded@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?InputGestureOperationStarted_@TouchEdgeGestureTelemetry@@QEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 *     ?IsPointOnTouchEdgeGripper@TouchEdgeGestureManager@@UEAA_NUtagPOINT@@@Z
 *     ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 *     ?IsTouchEdgeGripperVisible@TouchEdgeGestureManager@@UEAA_NXZ
 *     ?NotifyGripperDismissed@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?NotifyGripperPressed@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?PointersDown@TouchGestureTelemetry@@SAXXZ
 *     ?PointersUp@TouchGestureTelemetry@@SAXXZ
 *     ?ReportEdgeGesture_@TouchEdgeGestureTelemetry@@QEAAXW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@AEBUInputGestureOperation@Input@5UI@67@@Z
 *     ?ReportTouchEdgePerformed_@TouchEdgeGestureTelemetry@@QEAAXIAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@@Z
 *     ?ReportTouchSwipePerformed_@TouchGestureTelemetry@@QEAAXIIMM_NU?$com_ptr@UIServiceProvider@@@winrt@@@Z
 *     ?ResetEnabledTouchGestures@TouchGestureTelemetry@@SAXXZ
 *     ?SetEnabledTouchEdgeGesture@TouchEdgeGestureProcessor@@QEAAXW4TouchEdgeGestureType@@@Z
 *     ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 *     ?StartDismissAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?StartInvokeAnimation@TouchEdgeGripperWindow@@AEAAXXZ
 *     ?StartTouchEdgeGestureCompleted_@TouchEdgeGestureTelemetry@@QEAAXAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@_N@Z
 *     ?TouchSwipeFinished@TouchGestureTelemetry@@SAXXZ
 *     ?TouchSwipeStarted@TouchGestureTelemetry@@SAXXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 *     ?XamlHostThreadProc@TouchEdgeGripperHost@@AEAAKXZ
 *     _lambda_2fbe770fc9512a1546b07b3150b12f28_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_498a005a5cf0d6ec0722f3aba4e990a2_::operator()
 *     _lambda_645383672cc8ef3abc3762ef416a0823_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     _lambda_8962cfcd3708def1512ebc9bce7f07a8_::operator()
 *     _lambda_b82ac4fb33360f3f9c564012a0e4845d_::operator()
 *     _lambda_d64370f1a346941d8f06e7674ed62dff_::operator()
 *     _lambda_e144cef1f387178a308841941c02025f_::operator()_enum_winrt::Windows::Foundation::AsyncStatus_const_&_
 *     _lambda_fc0981708ed8a1dd999985f4c9497d81_::operator()
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_75f2985bf69ff4a05611e28552fa3ff7___::Invoke
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<TouchGestureLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( __std_init_once_begin_initialize(&`TouchGestureLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`TouchGestureLogging::Instance'::`2'::wrapper;
    v9 = &qword_18098EB80;
    qword_18098EB80 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_18098EB98 = (__int64)&`TouchGestureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
