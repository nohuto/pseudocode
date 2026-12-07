/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        int a3)
{
  __int64 result; // rax
  COverrideScaling *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx
  OverrideScalingTelemetry *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+30h] [rbp+8h] BYREF

  result = COverrideScaling::_GetOverrideForPolicy((COverrideScaling *)(a1 - 136), a2, a3, &v14);
  if ( (int)result >= 0 )
  {
    v7 = COverrideScaling::_PublishOverrideScaleFactor(
           v6,
           (void (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2,
           v14);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingTelemetry>::get(
                                           v8,
                                           (void (__cdecl *)())_lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0) )
      {
        wil::details::static_lazy<OverrideScalingTelemetry>::get(
          v11,
          (void (__cdecl *)())_lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
        OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v12, a2, a3);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        84LL,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v7);
      return v9;
    }
  }
  return result;
}
