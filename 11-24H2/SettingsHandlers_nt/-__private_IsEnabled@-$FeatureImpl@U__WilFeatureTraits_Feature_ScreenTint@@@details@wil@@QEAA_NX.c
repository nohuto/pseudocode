/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NXZ @ 0x1800AAEE0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A69B0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800DB120 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1802796F0 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180279890 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?ScreenTintSetTransferStateActive@@YAJ_N@Z @ 0x180279F48 (-ScreenTintSetTransferStateActive@@YAJ_N@Z.c)
 *     ?ScreenTintSetTransferStateIntensity@@YAJI@Z @ 0x180279F80 (-ScreenTintSetTransferStateIntensity@@YAJI@Z.c)
 *     ?ScreenTintSetTransferStateTintType@@YAJI@Z @ 0x180279FB8 (-ScreenTintSetTransferStateTintType@@YAJI@Z.c)
 *     ?ScreenTintSettingsChanged@@YAJXZ @ 0x180279FF0 (-ScreenTintSettingsChanged@@YAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005197C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4Report.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800A6E74 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled(wil::details *a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::ReportUsage((__int64)a1, v9[0] & 1, v2, v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_ScreenTint__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
