/*
 * XREFs of ??$RunWithTelemetry@V_lambda_2cebb461b2205d835f707073c5894180_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_2cebb461b2205d835f707073c5894180_@@@Z @ 0x1803E4D88
 * Callers:
 *     ??$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E602C (--$load_internal@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$clou.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002EE20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A62C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E7FBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_2cebb461b2205d835f707073c5894180_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        _QWORD *a4)
{
  struct wil::details::IFunctorHost *v6; // r8
  _QWORD v8[4]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v10; // [rsp+50h] [rbp-9h]
  int v11; // [rsp+5Ch] [rbp+3h]
  _QWORD v12[3]; // [rsp+70h] [rbp+17h] BYREF
  void *v13[4]; // [rsp+88h] [rbp+2Fh] BYREF

  v8[3] = a1;
  v12[0] = *a4;
  v12[1] = a4[1];
  v12[2] = a4[2];
  std::string::string(v13, a4 + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl);
  *(_BYTE *)a1 = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  v8[0] = &wil::details::functor_wrapper_other<_lambda_117c2eb32403baaa96ee05aa93d3cd13_ &,wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>::`vftable';
  v8[1] = v12;
  v8[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 6201249, a2);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v9, v6);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  std::string::_Tidy(v13, 1, 0LL);
  return a1;
}
