/*
 * XREFs of ?Execute@AvailableNetworksExperienceFlow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchControlCenterAsync@AvailableNetworksExperienceFlow@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AvailableNetworksExperienceFlow::Execute(
        AvailableNetworksExperienceFlow *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  AvailableNetworksExperienceFlow *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = AvailableNetworksExperienceFlow::LaunchControlCenterAsync(v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    33LL,
    (__int64)"shell\\twinui\\availablenetworksexperienceflow\\lib\\availablenetworksexperienceflow.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
