/*
 * XREFs of ?_EnsureShellStateForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z
 * Callers:
 *     ?ControlGained@HolographicPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _LogEventWithApplicationViewData__
 */

__int64 __fastcall HolographicPositioner::_EnsureShellStateForView(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        bool *a3)
{
  int v3; // r9d
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  unsigned int v11; // esi
  struct IApplicationView **v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 112);
  *a3 = v3 == 0;
  if ( v3 )
  {
    if ( *((_DWORD *)this + 112) == 1 )
    {
      LogEventWithApplicationViewData__(
        (__int64)a2,
        (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::DenyAppViewDuringOOBE<unsigned short const *>);
      v7 = HolographicPositioner::_CloseView(this, a2, v6);
      if ( v7 < 0 )
      {
        v8 = 2126LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
    else if ( *((_QWORD *)this + 54) )
    {
      LogEventWithApplicationViewData__(
        (__int64)a2,
        (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::QueueAppViewPending<unsigned short const *>);
      v10 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 54) + 24LL))(
              *((_QWORD *)this + 54),
              a2);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2132LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
      v12 = (struct IApplicationView **)((char *)this + 424);
      v13 = *((_QWORD *)this + 53);
      if ( v13 )
      {
        LogEventWithApplicationViewData__(
          v13,
          (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::PreviousPendingViewClosed<unsigned short const *>);
        v7 = HolographicPositioner::_CloseView(this, *v12, v14);
        if ( v7 < 0 )
        {
          v8 = 2139LL;
          goto LABEL_5;
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)v12);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)v12, (__int64)a2);
    }
    else
    {
      LogEventWithApplicationViewData__(
        (__int64)a2,
        (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::DenyAppViewPending<unsigned short const *>);
      v7 = HolographicPositioner::_CloseView(this, a2, v15);
      if ( v7 < 0 )
      {
        v8 = 2150LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
