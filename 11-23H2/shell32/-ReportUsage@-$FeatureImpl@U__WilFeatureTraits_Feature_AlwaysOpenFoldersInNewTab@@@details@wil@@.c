/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18014C514
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014C644 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@QEAA_NXZ @ 0x18014DB9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInN_ea_18014DB9C.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800940C0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18014C00C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTa.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysOpenFoldersInNewTab>::GetCachedFeatureEnabledState(
                      (wil::details *)a1,
                      (signed __int32 *)&v7);
    v7 = v5;
  }
  v8 = 0;
  v9 = 1;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x2EDDDACu,
    ((unsigned int)v5 >> 10) & 1,
    ((unsigned int)v5 >> 11) & 1,
    (__int64)&v8,
    v6,
    v3,
    1u);
}
