/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D9438
 * Callers:
 *     _lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator() @ 0x180116AE8 (_lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_--operator().c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@Utag_return_other@01@@Z @ 0x1800D94C8 (--$RunFeatureDispatch@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@@details@wil@@YAJIAEBUDiagn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall DoesNamespaceRequireLightMode(struct IShellFolder *a1)
{
  __int64 v1; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v5; // [rsp+48h] [rbp-18h]
  char v6; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  struct IShellFolder *v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = a1;
  v6 = 0;
  v3[0] = &v8;
  v3[1] = &v6;
  v4[0] = retaddr;
  v4[1] = "Shell\\inc\\darkmodeutil.h";
  v4[2] = "NamespaceRequiresLightMode";
  v5 = 52;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Fu);
  wil::details::RunFeatureDispatch<_lambda_d0256a6651436033518fd42b4fbcf8fe_ &>(v1, v4, v3);
  return v6;
}
