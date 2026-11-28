/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@@details@wil@@YA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@Utag_return_other@01@@Z @ 0x1803E4C9C
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_f7eb328a4453c5220d0078155d70f54f_@@@Z @ 0x1803E4EC4 (--$RunWithTelemetry@V_lambda_f7eb328a4453c5220d0078155d70f54f_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A62C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_ &>(
        __int64 a1,
        __int64 a2,
        const struct DiagnosticsInfo *a3,
        __int64 a4)
{
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v7[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-24h]

  *(_WORD *)(a1 + 1) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 77) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_WORD *)(a1 + 96) = 1;
  *(_BYTE *)(a1 + 104) = 1;
  v7[0] = &wil::details::functor_wrapper_other<_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_ &,wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>::`vftable';
  v7[1] = a4;
  v7[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 6201249, a3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v5);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  return a1;
}
