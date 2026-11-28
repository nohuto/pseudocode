/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800994A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18000CF70 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x18000DA64 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18004C568 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x18009951C (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802F94F0 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        void (__fastcall ***a2)(struct IApplicationView *, GUID *, COverrideScaling **),
        __int64 a3)
{
  unsigned int v3; // esi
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

  v3 = a3;
  result = COverrideScaling::_GetOverrideForPolicy(a1 - 136, a2, a3, &v14);
  if ( (int)result >= 0 )
  {
    v7 = COverrideScaling::_PublishOverrideScaleFactor(v6, a2, v14);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v7);
      return v9;
    }
    else
    {
      v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingTelemetry>::get(
                                           v8,
                                           _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0) )
      {
        wil::details::static_lazy<OverrideScalingTelemetry>::get(
          v11,
          _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
        OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v12, (struct IApplicationView *)a2, v3);
      }
      return 0LL;
    }
  }
  return result;
}
