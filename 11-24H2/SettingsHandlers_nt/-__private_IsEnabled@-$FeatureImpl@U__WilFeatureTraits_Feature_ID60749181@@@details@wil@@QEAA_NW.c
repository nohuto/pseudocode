/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18025E158
 * Callers:
 *     ??$Make@VAgentToolsLink2@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAgentToolsLink2@@@12@XZ @ 0x18025D440 (--$Make@VAgentToolsLink2@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VAgentToolsLink2@@@12@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18025D900 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18025DF9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID60749181@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID60749181>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_ID60749181__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
