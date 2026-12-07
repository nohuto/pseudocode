/*
 * XREFs of CAsyncCallbackWithLambda__lambda_bb4ce11a71704f27eabe982d791ac7c0___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_HandleControlGainedForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RaiseRequestNavigateToView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _LogEventWithApplicationViewData__
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_bb4ce11a71704f27eabe982d791ac7c0___::Invoke(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // edx
  unsigned int v3; // ebx
  int v5; // edx
  __int64 *v6; // rsi
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD *)(a1 + 56);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 448) == v2 )
  {
    return v3;
  }
  *(_DWORD *)(v1 + 448) = v2;
  if ( !v2 )
  {
    v6 = (__int64 *)(v1 + 424);
    if ( !*(_QWORD *)(v1 + 424) )
    {
      return v3;
    }
    LogEventWithApplicationViewData__(
      *v6,
      (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::ReplayPendingAppView<unsigned short const *>);
    v10 = HolographicPositioner::_HandleControlGainedForView(
            (HolographicPositioner *)v1,
            (struct IApplicationView *)*v6,
            0LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2066LL,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v10);
    }
    v11 = HolographicPositioner::_RaiseRequestNavigateToView(
            (HolographicPositioner *)v1,
            (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))*v6);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2069LL,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v11);
    }
    goto LABEL_15;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    v6 = (__int64 *)(v1 + 424);
    if ( !*(_QWORD *)(v1 + 424) )
    {
      return v3;
    }
    LogEventWithApplicationViewData__(
      *v6,
      (void (__fastcall *)(LPVOID *))HolographicPositionerTelemetry::TerminatePendingAppViewForOOBE<unsigned short const *>);
    v8 = HolographicPositioner::_CloseView((HolographicPositioner *)v1, (struct IApplicationView *)*v6, v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2086LL,
        (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
LABEL_15:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v6);
    return v3;
  }
  if ( (unsigned int)(v5 - 2) <= 1 )
  {
    *(_BYTE *)(v1 + 296) = 0;
  }
  return v3;
}
