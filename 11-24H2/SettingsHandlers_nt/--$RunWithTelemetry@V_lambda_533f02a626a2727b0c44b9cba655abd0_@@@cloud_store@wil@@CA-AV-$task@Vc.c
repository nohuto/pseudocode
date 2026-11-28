/*
 * XREFs of ??$RunWithTelemetry@V_lambda_533f02a626a2727b0c44b9cba655abd0_@@@cloud_store@wil@@CA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_533f02a626a2727b0c44b9cba655abd0_@@@Z @ 0x180227F98
 * Callers:
 *     ??$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@1@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180228F20 (--$save_async_internal@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@A.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180043148 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A38E4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A8634 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_533f02a626a2727b0c44b9cba655abd0_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  struct wil::details::IFunctorHost *v8; // r8
  _QWORD v10[3]; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-29h] BYREF
  int v12; // [rsp+58h] [rbp-19h]
  __int64 v13; // [rsp+60h] [rbp-11h]
  __int64 v14; // [rsp+68h] [rbp-9h]
  __int64 v15; // [rsp+70h] [rbp-1h]
  __int64 v16; // [rsp+78h] [rbp+7h]
  __int64 v17; // [rsp+80h] [rbp+Fh]
  __int64 v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+1Fh]
  _BYTE v20[8]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  int v22; // [rsp+ACh] [rbp+3Bh]

  v11[0] = *(_QWORD *)a4;
  v11[1] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v12 = *(_DWORD *)(a4 + 16);
  v13 = *(_QWORD *)(a4 + 24);
  v14 = *(_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  v15 = *(_QWORD *)(a4 + 40);
  v16 = *(_QWORD *)(a4 + 48);
  v17 = *(_QWORD *)(a4 + 56);
  v18 = *(_QWORD *)(a4 + 64);
  v19 = *(_QWORD *)(a4 + 72);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    1u,
    v6);
  *a1 = 0LL;
  a1[1] = 0LL;
  v10[0] = &wil::details::functor_wrapper_other<_lambda_428b5cbcaa44c121df63c501bea78913_ &,Concurrency::task<wil::cloud_store_save_result>>::`vftable';
  v10[1] = v11;
  v10[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v20, v7, a2);
  wil::details::RunFunctor((wil::details *)v10, (struct wil::details::IFunctor *)v20, v8);
  if ( v21 )
    *(_DWORD *)(v21 + 16) = v22;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v11);
  return a1;
}
