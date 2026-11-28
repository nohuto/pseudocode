/*
 * XREFs of ??$RunWithTelemetry@V_lambda_6989025b4a7529c74f144830f7955829_@@@cloud_store@wil@@CA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_6989025b4a7529c74f144830f7955829_@@@Z @ 0x18009F618
 * Callers:
 *     ??$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A1AB4 (--$load_async_internal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wi.c)
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180043148 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A38E4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A8634 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_6989025b4a7529c74f144830f7955829_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int64 a4)
{
  const struct DiagnosticsInfo *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // edx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[3]; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-19h] BYREF
  int v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  __int64 v15; // [rsp+68h] [rbp+7h]
  __int64 v16; // [rsp+70h] [rbp+Fh]
  __int64 v17; // [rsp+78h] [rbp+17h]
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  _BYTE v19[8]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+3Bh]

  v4 = a2;
  v12[0] = *(_QWORD *)a4;
  v12[1] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v13 = *(_DWORD *)(a4 + 16);
  v14 = *(_QWORD *)(a4 + 24);
  v15 = *(_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  v16 = *(_QWORD *)(a4 + 40);
  v17 = *(_QWORD *)(a4 + 48);
  v18 = *(_QWORD *)(a4 + 56);
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    a2,
    0LL);
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v7,
    v6);
  *a1 = 0LL;
  a1[1] = 0LL;
  v11[0] = &wil::details::functor_wrapper_other<_lambda_fda59071b54b24b54ea757fb102ccec5_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::`vftable';
  v11[1] = v12;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v19, v8, v4);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v19, v9);
  if ( v20 )
    *(_DWORD *)(v20 + 16) = v21;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v12);
  return a1;
}
