/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlIslandsDisablesQuirksForShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180196C2C
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801952BC (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAFlyout@@@details@wil@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlExplorerHostUseXamlIslands@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180195904 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XamlExplorerHostUseXaml.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x180016AA0 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18001C224 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlIslandsDisablesQuirksForShell@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180195A44 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XamlIslandsDisablesQuir.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlIslandsDisablesQuirksForShell>::ReportUsage(
        volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  signed __int32 v3; // edi
  int v4; // ebp
  signed __int32 v5; // ebx
  int v6; // edx
  bool v7; // zf
  signed __int32 v8; // eax
  int v9; // [rsp+40h] [rbp-28h] BYREF
  char v10; // [rsp+44h] [rbp-24h]
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+70h] [rbp+8h]
  int v13; // [rsp+88h] [rbp+20h]

  v1 = *a1;
  if ( (*a1 & 2) == 0 )
  {
    v3 = *a1;
    v13 = *a1;
    if ( (*(_BYTE *)a1 & 3) != 3 )
    {
      v4 = dword_180339764;
      if ( !dword_180339764 )
        v4 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlIslandsDisablesQuirksForShell>::GetCurrentFeatureEnabledState(
        (__int64)a1,
        &v11);
      do
      {
        v5 = v3;
        v13 = v3;
        if ( v12 )
        {
          v13 = v3;
          if ( (v3 & 1) == 0 )
          {
            v5 = v3 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v3) & 0x278 | 1;
            v13 = v5;
          }
        }
        v6 = v3 & 2;
        if ( (v3 & 2) == 0 )
        {
          v5 = ((unsigned __int16)v5 ^ (unsigned __int16)v11) & 0x100 ^ v5 | 2;
          v13 = v5;
        }
        v8 = _InterlockedCompareExchange(a1, v5, v3);
        v7 = v3 == v8;
        v3 = v8;
      }
      while ( !v7 );
      if ( !v6 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(a1, 3, v4);
      if ( (v5 & 1) == 0 )
        v13 = ((unsigned __int16)v5 ^ (unsigned __int16)v11) & 0x278 ^ v5;
    }
    v1 = v13;
  }
  v9 = 0;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x1AC2F64u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    0);
}
