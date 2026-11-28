/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801BBC28
 * Callers:
 *     _anonymous_namespace_::DecodeImageWithWIC @ 0x1801B88BC (_anonymous_namespace_--DecodeImageWithWIC.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800517D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDec.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BAA5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewHighQualityWICDecode@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewHighQualityWICDecode>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_PreviewHighQualityWICDecode__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
