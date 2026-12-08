/*
 * XREFs of ?StartTouchEdgeGesture@TouchEdgeGestureManager@@QEAA_NXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_013507e4d5b2fb5bed44960782046b4d__bool_::_Do_call
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?IsGripperVisible@TouchEdgeGripperHost@@QEAA_NXZ
 *     ?IsPointOnGripper@TouchEdgeGripperHost@@QEAA_NUtagPOINT@@@Z
 *     ?ShouldShowGripper@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShouldStartGesture@TouchEdgeGestureManager@@AEAA_NXZ
 *     ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 *     ?StartTouchEdgeGestureCompleted_@TouchEdgeGestureTelemetry@@QEAAXAEBU?$com_ptr@UIImmersiveMonitor@@@winrt@@_N@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@TouchEdgeGestureTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=3
char __fastcall TouchEdgeGestureManager::StartTouchEdgeGesture(TouchEdgeGestureManager *this)
{
  char v2; // si
  int v3; // r14d
  float v4; // xmm6_4
  float v5; // xmm7_4
  PVOID Ptr; // rbx
  char IsPointOnGripper; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE v13[32]; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-9h] BYREF
  int v15; // [rsp+70h] [rbp+Fh]
  struct tagPOINT v16; // [rsp+C8h] [rbp+67h] BYREF
  RTL_SRWLOCK v17; // [rsp+D0h] [rbp+6Fh] BYREF

  TouchEdgeGestureTelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)v13,
    "TouchEdgeGestureManager::StartTouchEdgeGesture");
  v2 = 0;
  v3 = *((_DWORD *)this + 46);
  v4 = *((float *)this + 48);
  v5 = *((float *)this + 49);
  Ptr = (PVOID)*((_QWORD *)this + 13);
  v17.Ptr = Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  if ( TouchEdgeGripperHost::IsGripperVisible(*((RTL_SRWLOCK **)this + 11)) )
  {
    v16.x = (int)v4;
    v16.y = (int)v5;
    IsPointOnGripper = TouchEdgeGripperHost::IsPointOnGripper(*((RTL_SRWLOCK **)this + 11), v16);
    v8 = *((_QWORD *)this + 11);
    if ( IsPointOnGripper )
    {
      TouchEdgeGripperHost::HideGripperAsync(v8, &v16, 1);
LABEL_4:
      v2 = 1;
      goto LABEL_5;
    }
  }
  else
  {
    if ( !TouchEdgeGestureManager::ShouldStartGesture(this) )
    {
      goto LABEL_5;
    }
    if ( !TouchEdgeGestureManager::ShouldShowGripper(this) )
    {
      goto LABEL_4;
    }
    v8 = *((_QWORD *)this + 11);
  }
  TouchEdgeGripperHost::ShowGripperAsync(v8, &v16, v3, (__int64)Ptr, 1);
LABEL_5:
  if ( TouchEdgeGestureTelemetry::IsEnabled(v9) )
  {
    wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    TouchEdgeGestureTelemetry::StartTouchEdgeGestureCompleted_(v11, &v17, v2);
    Ptr = v17.Ptr;
  }
  if ( Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v17);
  }
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v2;
}
