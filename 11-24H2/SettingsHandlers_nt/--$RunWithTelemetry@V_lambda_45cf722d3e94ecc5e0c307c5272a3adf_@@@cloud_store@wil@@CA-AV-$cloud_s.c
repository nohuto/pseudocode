/*
 * XREFs of ??$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@Z @ 0x18009F50C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x1800AA060 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180029200 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@Utag_return_other@01@@Z @ 0x18009F288 (--$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA-AV-$cloud_.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800A41A0 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800A4210 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A835C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_45cf722d3e94ecc5e0c307c5272a3adf_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // edx
  _QWORD v13[2]; // [rsp+40h] [rbp-79h] BYREF
  int v14; // [rsp+50h] [rbp-69h]
  __int64 v15; // [rsp+58h] [rbp-61h]
  __int64 v16; // [rsp+60h] [rbp-59h]
  _BYTE v17[96]; // [rsp+68h] [rbp-51h] BYREF
  int v18; // [rsp+C8h] [rbp+Fh]
  _BYTE v19[32]; // [rsp+D0h] [rbp+17h] BYREF

  v13[0] = *(_QWORD *)a4;
  v13[1] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v14 = *(_DWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 24);
  v16 = *(_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(v17, a4 + 40);
  v18 = *(_DWORD *)(a4 + 136);
  std::string::string((__int64)v19, a4 + 144);
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v8,
    0LL);
  LOBYTE(v9) = a3;
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v10,
    v9);
  wil::details::RunFeatureDispatch<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &>(a1, v11, a2, (__int64)v13);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v13);
  return a1;
}
