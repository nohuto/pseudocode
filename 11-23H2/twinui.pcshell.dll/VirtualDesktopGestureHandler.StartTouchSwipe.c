/*
 * XREFs of ?StartTouchSwipe@VirtualDesktopGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ??4VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV012@@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@VirtualDesktopGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?UpdateScale@VirtualDesktopGestureContext@@QEAAXM@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureHandler::StartTouchSwipe(
        VirtualDesktopGestureContext **this,
        UINT32 a2,
        const struct TouchSwipeArgs *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v8[2]; // [rsp+20h] [rbp-298h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+160h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  if ( !*((_BYTE *)this + 400) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v8,
      (__int64)"VirtualDesktopGestureActivity");
    *(_QWORD *)v8 = &VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity *)v8);
    v5 = VirtualDesktopGestureHandler::InitializeContext((VirtualDesktopGestureHandler *)(this - 1), a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1700LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v5);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity((volatile signed __int32 **)v8);
      return v6;
    }
    VirtualDesktopGestureContext::UpdateScale(this[9], 0.69999999);
    *((_BYTE *)this + 400) = 1;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v9,
      (__int64)v8,
      0);
    v9[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::operator=(this + 10, (__int64)v9);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity(v9);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopGestureActivity::~VirtualDesktopGestureActivity((volatile signed __int32 **)v8);
  }
  return 0LL;
}
