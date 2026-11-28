/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180015220
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x180015268 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802EE898 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x1802EEB44 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x1802EEEC4 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  COverrideScaling *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  wil::TraceLoggingProvider *v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  OverrideScalingTelemetry *v13; // rcx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  result = COverrideScaling::_GetOverrideForPolicy(a1 - 136, a2, a3, &v16);
  if ( (int)result >= 0 )
  {
    v7 = COverrideScaling::_PublishOverrideScaleFactor(v6, a2, v16);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingTelemetry>::get(
                                           v8,
                                           _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0, v11) )
      {
        wil::details::static_lazy<OverrideScalingTelemetry>::get(
          v12,
          _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
        OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v13, a2, v3);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v7,
        v14);
      return v9;
    }
  }
  return result;
}
