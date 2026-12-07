/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()
 * Callees:
 *     ??$RunFeatureDispatch@AEAV_lambda_f7b635380627b618499f66d304958878_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_f7b635380627b618499f66d304958878_@@Utag_return_other@01@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

char __fastcall DoesNamespaceRequireLightMode(struct IShellFolder *a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  struct DiagnosticsInfo v7[3]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v8; // [rsp+48h] [rbp-18h]
  char v9; // [rsp+50h] [rbp-10h] BYREF
  struct DiagnosticsInfo retaddr; // [rsp+68h] [rbp+8h]
  struct IShellFolder *v11; // [rsp+70h] [rbp+10h] BYREF

  v11 = a1;
  v9 = 0;
  v6[0] = &v11;
  v6[1] = &v9;
  v7[0] = retaddr;
  v7[1] = (struct DiagnosticsInfo)"shell\\inc\\darkmodeutil.h";
  v7[2] = (struct DiagnosticsInfo)"NamespaceRequiresLightMode";
  v8 = 52;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Fu,
    a4);
  wil::details::RunFeatureDispatch<_lambda_f7b635380627b618499f66d304958878_ &>(v4, v7, (__int64)v6);
  return v9;
}
