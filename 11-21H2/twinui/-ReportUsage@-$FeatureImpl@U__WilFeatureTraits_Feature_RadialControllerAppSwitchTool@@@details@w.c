/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002939C
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028FC8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180272D90 (-MultitaskingViewDismissed@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?MultitaskingViewShown@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x180272DE0 (-MultitaskingViewShown@CInputDialExperienceManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180029420 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitc.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800B39EC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  int v6; // edi
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 0;
  return wil::details::ReportUsageToService(
           a1 + 2,
           9032482LL,
           ((unsigned int)v4 >> 8) & 1,
           ((unsigned int)v4 >> 9) & 1,
           &v9,
           v6,
           3);
}
