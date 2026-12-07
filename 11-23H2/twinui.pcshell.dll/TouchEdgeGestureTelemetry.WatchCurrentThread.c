/*
 * XREFs of ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callers:
 *     ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 *     ?Initialize@TouchEdgeGestureManager@@QEAAXPEAUIServiceProvider@@@Z
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 *     ?IsTouchEdgeGestureAllowed@TouchEdgeGestureProcessor@@AEAA_NXZ
 *     ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 */

wil::ActivityThreadWatcher *__fastcall TouchEdgeGestureTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2)
{
  __int64 *v4; // rax

  v4 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, (struct wil::details::IFailureCallback *)v4, a2);
  return a1;
}
