/*
 * XREFs of ??$RunWithTelemetry@V_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@@Z @ 0x1800C8210
 * Callers:
 *     ??$save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1803E60E8 (--$save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A60C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6A0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E7BDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _OWORD *a4)
{
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-1h] BYREF
  __int64 v10; // [rsp+40h] [rbp+7h]
  int v11; // [rsp+4Ch] [rbp+13h]
  _OWORD v12[3]; // [rsp+60h] [rbp+27h] BYREF

  v12[0] = *a4;
  v12[1] = a4[1];
  v12[2] = a4[2];
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  *a1 = 0LL;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_ec69d4d4f4b67faf2d547686ec1c2ffc_ &,wil::cloud_store_save_result>::`vftable';
  v8[1] = v12;
  v8[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  return a1;
}
