/*
 * XREFs of ??1FocusHoldingTank@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAA@XZ
 *     ??1XamlLauncher@@UEAA@XZ
 *     ??1XamlLauncherState@@UEAA@XZ
 *     ??4?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ
 *     ?reset@?$unique_ptr@VFocusHoldingTank@@U?$default_delete@VFocusHoldingTank@@@wistd@@@wistd@@QEAAXPEAVFocusHoldingTank@@@Z
 * Callees:
 *     ??$?0$$V@DestroyHoldingTankWindow@StartWindowTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1DestroyHoldingTankWindow@StartWindowTelemetry@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

void __fastcall FocusHoldingTank::~FocusHoldingTank(FocusHoldingTank *this, char a2)
{
  int v3; // edx
  const char *v4; // r9
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  StartWindowTelemetry::DestroyHoldingTankWindow::DestroyHoldingTankWindow(v5, a2);
  if ( *(_QWORD *)this )
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW(*(HWND *)this, -21, 0LL) && GetLastError() )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x3F,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\focusholdingtank.cpp",
        v4);
    }
    DestroyWindow(*(HWND *)this);
    *(_QWORD *)this = 0LL;
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5, v3);
  StartWindowTelemetry::DestroyHoldingTankWindow::~DestroyHoldingTankWindow((StartWindowTelemetry::DestroyHoldingTankWindow *)v5);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 2);
}
