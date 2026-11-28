/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180162EC2
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802126D0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShellAppToAppLinks@@.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18036B3E0 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180212440 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(
        _DWORD *a1,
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
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v7 = v5;
  }
  v9 = 0;
  v8 = 1;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0xA3B12Du,
    ((unsigned int)v5 >> 8) & 1,
    ((unsigned int)v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    v6,
    v3,
    1uLL);
}
