/*
 * XREFs of ?ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z
 * Callees:
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
void __fastcall TabletModePositioner::ViewMaximized(
        __int64 a1,
        struct IApplicationView *a2,
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *a3)
{
  _DWORD *v6; // rcx
  struct IApplicationView *v7; // rdx
  int (__fastcall *v8)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, struct IApplicationView *, __int64 *, _QWORD); // rbx
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13[1] = (__int64)a3;
  v6 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_18086B2B2,
      (const GUID *)(*((_QWORD *)a3 + 6) + 8LL),
      0LL,
      2u,
      &v14);
  }
  v13[0] = 0LL;
  if ( IsSurfaceHubWithWin32VtcEnabled() )
  {
    if ( TabletModePositionerHelpers::IsOperableView(
           (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
           v7) )
    {
      v8 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v13);
      if ( v8(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v13) >= 0 )
      {
        v12 = 0LL;
        v9 = *(_QWORD *)(a1 + 248);
        v10 = *(int (__fastcall **)(__int64, struct IApplicationView *, __int64 *, _QWORD))(*(_QWORD *)v9 + 152LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v12);
        if ( v10(v9, a2, &v12, 0LL) < 0 )
        {
          v11 = TabletModePositioner::SwitchToAppHelper(a1, a2, 0LL, 0LL, 0LL);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2078LL,
              (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (const char *)(unsigned int)v11);
          }
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v12);
      }
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v13);
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged(a3);
}
