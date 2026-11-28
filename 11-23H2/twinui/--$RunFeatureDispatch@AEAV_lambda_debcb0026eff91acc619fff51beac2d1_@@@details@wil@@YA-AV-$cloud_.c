/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@@details@wil@@YA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_debcb0026eff91acc619fff51beac2d1_@@Utag_return_other@01@@Z @ 0x1800C7A90
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@Z @ 0x1800C7CA8 (--$RunWithTelemetry@V_lambda_30c76f5242c6b20fc6bf0ee086deecd9_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A60C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6A0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_debcb0026eff91acc619fff51beac2d1_ &>(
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

  *(_WORD *)a1 = 0;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 1;
  *(_BYTE *)(a1 + 96) = 1;
  v7[0] = &wil::details::functor_wrapper_other<_lambda_debcb0026eff91acc619fff51beac2d1_ &,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>>::`vftable';
  v7[1] = a4;
  v7[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, 6201249, a3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v5);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  return a1;
}
