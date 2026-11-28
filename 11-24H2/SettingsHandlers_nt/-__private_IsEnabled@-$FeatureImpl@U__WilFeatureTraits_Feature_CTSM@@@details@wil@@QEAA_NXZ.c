/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ @ 0x1800B2F40
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800AFAA0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800B10A8 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 *     ?get_IsApplicable@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B30D0 (-get_IsApplicable@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800ADFC4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B0C80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAAX_NW4ReportingKin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_CTSM__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
