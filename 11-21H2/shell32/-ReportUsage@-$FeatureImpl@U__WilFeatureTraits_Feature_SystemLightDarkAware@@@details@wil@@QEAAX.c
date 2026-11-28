/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C362C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18032FE84 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802C1CF0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightDarkAware@@@d.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightDarkAware>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v7);
    v7 = v5;
  }
  v8 = 1;
  v9 = 1;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x191E5CAu,
    ((unsigned int)v5 >> 8) & 1,
    ((unsigned int)v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    v6,
    v3,
    1uLL);
}
