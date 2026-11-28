/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BF6B0
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ValUxPerf2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800BA1F0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ValUxPerf2@@@details@wi.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801C18A4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibility.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801C1BA4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefa.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureImprovementsWave2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801FF298 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGe_ea_1801FF298.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B7A04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BC904 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::ReportUsage(
    (volatile signed __int32 *)a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_ConfAccImp__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
