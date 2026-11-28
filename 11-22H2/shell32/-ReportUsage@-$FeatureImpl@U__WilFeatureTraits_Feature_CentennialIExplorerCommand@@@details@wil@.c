/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011C84C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009B6B0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA?AW4MULTI_SELECT_MODEL@@IW4ACTIVATION_MODEL@@@Z @ 0x18011C93C (-_GetHandlerMultiSelectModel@CRegistryVerbsContextMenu@@AEAA-AW4MULTI_SELECT_MODEL@@IW4ACTIVATIO.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1801D4FF0 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1803F1F80 (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2BE0 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AC460 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D4764 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerComma.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  unsigned int v3; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = *(_DWORD *)a1;
  v3 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetCachedFeatureEnabledState(
                      (volatile signed __int32 *)a1,
                      (signed __int32 *)&v5);
    v2 = v5;
  }
  v6 = 4;
  v7 = 3;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x561BE2u,
    (v2 >> 10) & 1,
    (v2 >> 11) & 1,
    (__int64)&v6,
    v3,
    3u,
    1u);
}
