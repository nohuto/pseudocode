/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B3004
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800AE27C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@AEA.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800C86C0 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@AE.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800C88A8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@AEA.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800AE194 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@AEAA-A.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B0DA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NZ@@@details@wil@@QEAAX_NW4ReportingKind@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NZ>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NZ>::GetCachedFeatureEnabledState(a1, v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NZ>::ReportUsage(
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
    v6 = _InterlockedCompareExchange64(&Feature_NZ__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}
