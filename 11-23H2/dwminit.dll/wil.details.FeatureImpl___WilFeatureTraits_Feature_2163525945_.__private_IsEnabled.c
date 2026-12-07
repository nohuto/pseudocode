/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??1CApiPortClient@@QEAA@XZ
 *     ??1CPortClient@@UEAA@XZ
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?Disconnect@CPortClient@@QEAAXXZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?SendComplexSyncRequest@CPortClient@@QEAAJKPEBXFPEAXI1FPEAJ@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // rdx
  char v4; // r8
  __int64 v5; // r9
  signed __int32 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  LOBYTE(v3) = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::ReportUsage(a1, v3, v4, v5);
  return v2;
}
