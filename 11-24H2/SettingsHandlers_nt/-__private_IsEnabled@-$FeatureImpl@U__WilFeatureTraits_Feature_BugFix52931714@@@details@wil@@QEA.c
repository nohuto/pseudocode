/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details@wil@@QEAA_NXZ @ 0x180137114
 * Callers:
 *     IsLocationOnHelper @ 0x180134FA4 (IsLocationOnHelper.c)
 *     IsLocationOnHelper_0 @ 0x1801388F0 (IsLocationOnHelper_0.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180133E04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801354F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix52931714@@@details@wil@@QEAAX_NW4Re.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix52931714>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix52931714>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix52931714>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_BugFix52931714__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
